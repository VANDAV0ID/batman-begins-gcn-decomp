"""writes the 50 instances of the engine's ConstructElements / DestructElements function templates and keeps those that compile to the original code"""
import sys,os,re
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, match as M
NEW='typedef unsigned int size_t;\ninline void *operator new(size_t, void *p) { return p; }\n'
C='template <class T>\nvoid ConstructElements(T *p, int n) {\n    for (; n--; p++) new ((void *)p) T;\n}\n'
DD='template <class T>\nvoid DestructElements(T *p, int n) {\n    for (; n--; p++) p->~T();\n}\n'
A2='template <class T, class R> struct EXArray { char pad_0[20]; EXArray(); ~EXArray(); };\n'
DA='template <class T, class R> struct EXDataArray { T *m_0; char pad_4[%d]; void Init(int, int); EXDataArray() { Init(0, -1); } ~EXDataArray() { EXFree(m_%s); } };\n'
FREE='void EXFree(void *);\n'
def da(size,free): return FREE+'template <class T, class R> struct EXDataArray {\n    char pad_0[%d];\n    void *m_%X;\n%s    void Init(int, int);\n    EXDataArray() { Init(0, -1); }\n    ~EXDataArray() { EXFree(m_%X); }\n};\n'%(free,free,'    char pad_%X[%d];\n'%(free+4,size-free-4) if size>free+4 else '',free)
T={ # element type -> (declarations for the constructor, for the destructor)
'EXMapSubZoneInfo':('struct EXMapSubZoneInfo {\n    long m_0;\n    long m_4;\n    EXMapSubZoneInfo() { m_0 = 0; m_4 = 0; }\n};\n','struct EXGDiDataArray { long m_0; long m_4; ~EXGDiDataArray(); };\nstruct EXMapSubZoneInfo : EXGDiDataArray { };\n'),
'XLockedBone':('template <class T, class R> struct EXArray { char pad_0[20]; EXArray(); };\nstruct XLockedBone {\n    long m_0;\n    signed char m_4;\n    float m_8;\n    float m_C;\n    EXArray<unsigned long, unsigned long &> m_10;\n    XLockedBone() { char unused[5]; m_0 = 0; m_4 = 0; m_C = 0.0f; m_8 = 0.0f; }\n};\n','template <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };\nstruct XLockedBone {\n    char pad_0[16];\n    EXArray<unsigned long, unsigned long &> m_10;\n};\n'),
'XCapeLockInfo':('struct XLockedBone;\ntemplate <class T, class R> struct EXArray { char pad_0[20]; EXArray(); };\nstruct XCapeLockInfo {\n    long m_0;\n    EXArray<XLockedBone, XLockedBone &> m_4;\n    XCapeLockInfo() { m_0 = 0; }\n};\n','struct XLockedBone;\ntemplate <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };\nstruct XCapeLockInfo {\n    long m_0;\n    EXArray<XLockedBone, XLockedBone &> m_4;\n};\n'),
'XMapNetwork':('struct XMapNetwork { char pad_0[20]; XMapNetwork(); };\n','struct XMapNetwork { char pad_0[20]; ~XMapNetwork(); };\n'),
'EXMapPlacement':('struct EXMapPlacement { char pad_0[160]; EXMapPlacement(); };\n','struct EXMapPlacement { char pad_0[160]; ~EXMapPlacement(); };\n'),
'EXPlacementGroup':('struct EXPlacementGroup {\n    float m_0;\n    EXPlacementGroup() { m_0 = %s; }\n};\n',None),
'EXWidgetListBox::LBITEM':('struct EXWidgetListBox {\n    struct LBITEM {\n        char pad_0[16];\n        long m_10;\n        long m_14;\n        LBITEM() { m_10 = 0; m_14 = 0; }\n    };\n};\n','struct EXWidgetListBox {\n    struct LBITEM { char pad_0[24]; };\n};\n'),
'EXDebugTreeSection':('struct Pair {\n    long m_0;\n    long m_4;\n    Pair() { m_0 = 0; m_4 = 0; }\n};\nstruct EXDebugTreeSection {\n    char pad_0[12];\n    Pair m_C;\n    Pair m_14;\n    char pad_1C[20];\n};\n',None),
'EXHeadTracking':('struct EXHeadTracking {\n    char pad_0[120];\n    long m_78;\n    char pad_7C[32];\n    long m_9C;\n    char pad_A0[12];\n    EXHeadTracking() { m_9C = 0; m_78 = 0; Reset(); }\n    virtual ~EXHeadTracking();\n    void Reset(void);\n};\n','struct EXHeadTracking {\n    char pad_0[172];\n    virtual void vf_008(void);\n    virtual ~EXHeadTracking();\n};\n'),
'EXMapZoneInfo':('struct EXMapSubZoneInfo;\nstruct Pair {\n    long m_0;\n    long m_4;\n    Pair() { m_0 = 0; m_4 = 0; }\n};\ntemplate <class T, class R> struct EXArray { char pad_0[16]; EXArray(); virtual ~EXArray(); };\nstruct EXMapSubZoneInfoArray : EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> {\n    virtual ~EXMapSubZoneInfoArray();\n};\nstruct EXMapZoneInfo {\n    char pad_0[12];\n    Pair m_C;\n    char pad_14[48];\n    EXMapSubZoneInfoArray m_44;\n    long m_58[4];\n    char pad_68[32];\n    EXMapZoneInfo() { for (long i = 3; i >= 0; i--) m_58[i] = 0; }\n};\n','struct EXMapSubZoneInfo;\ntemplate <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };\nstruct EXMapZoneInfo {\n    char pad_0[68];\n    EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> m_44;\n    char pad_58[48];\n};\n'),
'CycleInfo':('struct InventoryItem;\n'+da(16,12)+'struct CycleInfo {\n    char pad_0[8];\n    EXDataArray<InventoryItem, InventoryItem &> m_8;\n};\n',)*2,
'IdleInfo':('struct IdleProb;\n'+da(16,12)+'struct IdleInfo {\n    char pad_0[20];\n    EXDataArray<IdleProb, IdleProb &> m_14;\n};\n',)*2,
'XMovieSubtitle':('struct EXLineInfo;\n'+da(24,12)+'struct XString { char pad_0[36]; XString(); ~XString(); };\nstruct XMovieSubtitle {\n    XString m_0;\n    EXDataArray<EXLineInfo, EXLineInfo &> m_24;\n};\n',)*2}
def plain(t,z=4):
    n=t.replace('*','').strip(); return '' if n in('unsigned long','long','float','char') else 'struct %s;\n'%n if '*' in t else 'struct %s { char pad_0[%d]; };\n'%(n,z)
if __name__=='__main__':
    ok=0; bad=[]; o=M.R+'/build/tmp_elem'
    for a,n in B.functions():
        m=D.ADDR.get(a,('?',))[0]; q=re.match(r'(Con|De)structElements__H1Z',m)
        if not q: continue
        g=D.Sig(a); t=re.match(r'.*?<(.*)>\(',g.dem)[1]; con=q[1]=='Con'; d=T.get(t,(None,None))[0 if con else 1]
        if d is None: d=plain(t)
        if t=='EXPlacementGroup' and con: d=d%'0.0f'
        src='// @match %s\n// 0x%08X, %d bytes: %s\n%s%s%stemplate void %sstructElements<%s>(%s*, int);\n'%(m,a,n,g.dem,NEW if con else '',d,C if con else DD,q[1],t,t+('' if t.endswith('*') else ' '))
        open(o+'.cpp','w').write(re.sub(r'^//.*$','',src,flags=re.M)); r,log=M.compile_fast(o+'.cpp',B.CC,B.F,o+'.o'); c=M.compare(o+'.o',m) if r else (0,1,[re.sub(r'V:\S*:','',log)[:160]])
        if r and c[0]==c[1] and not c[2]:
            ok+=1; f=B.path(a); os.makedirs(os.path.dirname(f),exist_ok=True); open(f,'w').write(src)
        else: bad.append('%X %s %d/%d %s'%(a,m,c[0],c[1],c[2][:4]))
    print(ok,'match'); print('\n'.join(bad))
