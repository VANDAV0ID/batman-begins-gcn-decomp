"""Rebuild GCC 2.95 (ProDG) mangled names from the demangled names in game.dmp."""
import re
PRIM={'void':'v','int':'i','long':'l','short':'s','char':'c','float':'f','double':'d','bool':'b','long long':'x','wchar_t':'w','...':'e',
 'unsigned int':'Ui','unsigned long':'Ul','unsigned short':'Us','unsigned char':'Uc','signed char':'Sc','unsigned long long':'Ux','unsigned':'Ui','long double':'r'}
OPS={'=':'as','==':'eq','!=':'ne','+':'pl','-':'mi','*':'ml','/':'dv','%':'md','+=':'apl','-=':'ami','*=':'aml','/=':'adv','%=':'amd','[]':'vc','()':'cl','<':'lt','>':'gt','<=':'le','>=':'ge',
 '&':'ad','|':'or','^':'er','~':'co','!':'nt','&&':'aa','||':'oo','++':'pp','--':'mm','<<':'ls','>>':'rs','<<=':'als','>>=':'ars','&=':'aad','|=':'aor','^=':'aer','->':'rf','new':'nw','delete':'dl','new []':'vn','delete []':'vd',',':'cm'}
class Unsupported(Exception): pass
def split_top(s,sep=','):
    out=[];d=0;c=''
    for ch in s:
        if ch in '(<[': d+=1
        elif ch in ')>]': d-=1
        if ch==sep and d==0: out.append(c.strip()); c=''
        else: c+=ch
    if c.strip(): out.append(c.strip())
    return out
def quals(s):
    out=[];d=0;c='';i=0
    while i<len(s):
        if s[i] in '(<': d+=1
        elif s[i] in ')>': d-=1
        if d==0 and s.startswith('::',i): out.append(c); c=''; i+=2; continue
        c+=s[i]; i+=1
    return out+[c]
def one(n):
    n=n.strip()
    if '<' in n:
        b=n[:n.index('<')]; a=split_top(n[n.index('<')+1:n.rindex('>')]); r='t%d%s%d'%(len(b),b,len(a))
        for x in a:
            if re.fullmatch(r'-?\d+',x): raise Unsupported('nontype')
            r+='Z'+typ(x)
        return r
    if not re.fullmatch(r'[A-Za-z_]\w*',n): raise Unsupported(n)
    return '%d%s'%(len(n),n)
def cls(q):
    p=quals(q)
    return one(p[0]) if len(p)==1 else 'Q%s%s'%(len(p) if len(p)<10 else '_%d_'%len(p),''.join(map(one,p)))
def typ(t):
    t=t.strip()
    m=re.fullmatch(r'(.*?)\s*\(\s*([*&])\s*(const)?\s*\)\s*\((.*)\)',t)
    if m: return {'*':'P','&':'R'}[m[2]]+'F'+args(m[4],None)+'_'+typ(m[1])
    m=re.fullmatch(r'(.*?)\s*\(\s*([*&])\s*\)\s*\[(\d+)\]',t)  # pointer to array: the highest index is written, not the length
    if m: return {'*':'P','&':'R'}[m[2]]+'A%d_%s'%(int(m[3])-1,typ(m[1]))
    if '(' in t or '[' in t: raise Unsupported(t)
    if t.endswith('*'): return 'P'+typ(t[:-1])
    if t.endswith('&'): return 'R'+typ(t[:-1])
    if t.endswith(' const'): return 'C'+typ(t[:-6])
    if t.startswith('const '): return 'C'+typ(t[6:])
    if t.startswith('volatile '): return 'V'+typ(t[9:])
    return PRIM[t] if t in PRIM else cls(t)
CLASSES=set()  # names known to be classes/structs: by-value parameters of these get a G prefix (enums do not)
def ref(vec,m,n=1):
    i=vec.index(m); return ('T' if n==1 else 'N%d'%n+('_' if n>9 else ''))+str(i)+('_' if i>9 else '')
def args(s,this):
    vec=[] if this is None else [this]; used=set(vec); out=''; rep=0
    for a in split_top(s) or ['void']:
        m=typ(a); prev=vec[-1] if vec else None
        if m in used and m==prev and len(vec)>(0 if this is None else 1): vec.append(m); rep+=1; continue
        if rep: out+=ref(vec,prev,rep); rep=0
        vec.append(m)
        if m in used: out+=ref(vec,m); continue
        by_value=a.strip() in CLASSES or '<' in a and a.strip().endswith('>')
        out+=('G' if by_value else '')+m
        if m not in PRIM.values(): used.add(m)
    if rep: out+=ref(vec,vec[-1],rep)
    return out
def mangle(n):
    m=re.fullmatch(r'void (ConstructElements|DestructElements)<(.*)>\((.*), int\)',n)  # function templates: name__H1Z<type>_<arguments>_<result>
    if m: return '%s__H1Z%s_PX01i_v'%(m[1],typ(m[2]))
    if n.endswith(' virtual table'): 
        p=quals(n[:-14]); return '__vt_'+(one(p[0]) if len(p)==1 else cls(n[:-14]))  # naming used with -fvtable-thunks
    if '(' not in n:
        if '::' in n:
            p=quals(n); 
            if not re.fullmatch(r'\w+',p[-1]): raise Unsupported(n)
            return '_%s.%s'%(cls('::'.join(p[:-1])),p[-1])
        if re.fullmatch(r'[\w.$@]+',n): return n
        raise Unsupported(n)
    const=n.endswith(' const'); s=n[:-6] if const else n
    if not s.endswith(')'): raise Unsupported(n)
    d=0
    for i in range(len(s)-1,-1,-1):
        d+= (s[i]==')')-(s[i]=='(')
        if d==0: break
    head,ar=s[:i],s[i+1:-1]
    if re.search(r'\boperator',head):
        k=head.index('operator'); pre,op=head[:k],head[k+8:].strip()
        if op in OPS: base='__'+OPS[op]
        else: base='__op'+typ(op)
        if pre and not pre.endswith('::'): raise Unsupported(n)
        q=pre[:-2]
    else:
        if ' ' in re.sub(r'<.*>','',head): raise Unsupported(n)
        p=quals(head); base=p[-1]; q='::'.join(p[:-1])
        if q:
            c=re.sub(r'<.*','',p[-2])
            if base==c: base=''
            elif base=='~'+c: return '_._'+cls(q)
        if base and not re.fullmatch(r'\w+',base): raise Unsupported(n)
    if q: c=cls(q); return '%s__%s%s%s'%(base,'C' if const else '',c,'' if ar in('','void') and False else args(ar,c) if ar not in('','void') else '')
    return '%s__F%s'%(base,args(ar,None))
