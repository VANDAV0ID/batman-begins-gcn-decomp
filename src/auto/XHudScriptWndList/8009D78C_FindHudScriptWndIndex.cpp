// @match FindHudScriptWndIndex__17XHudScriptWndListP13XHudScriptWndRl
// 0x8009D78C, 76 bytes: XHudScriptWndList::FindHudScriptWndIndex(XHudScriptWnd *, long &)
struct XHudScriptWnd;
struct XHudScriptWndList;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct XHudScriptWndList {
    long FindHudScriptWndIndex(XHudScriptWnd *, long &);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
long XHudScriptWndList::FindHudScriptWndIndex(XHudScriptWnd *a1, long &a2) {
    long v1;
    v1 = 0;
    while (v1 < (long)m_8) {
        if ((long)At(m_C, v1) == (long)a1) {
            *(unsigned long *)(char *)&a2 = v1;
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
