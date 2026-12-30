// @match ClearToggleSet__13XHudScriptWndlUc
// 0x8009C14C, 92 bytes: XHudScriptWnd::ClearToggleSet(long, unsigned char)
struct S_v2;
struct S_v5;
struct XHudScriptWnd;
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v5 {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XHudScriptWnd {
    void ClearToggleSet(long, unsigned char);
};
void XHudScriptWnd::ClearToggleSet(long a1, unsigned char a2) {
    long v1;
    S_v2 *v2;
    long v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    v1 = 0;
    v2 = (S_v2 *)((char *)((char *)this + 65536) + -28560);
    if (v1 >= (long)v2->m_8) {
        return;
    }
    v3 = a2 << 2;
    v4 = 0;
    do {
        v5 = (S_v5 *)*(unsigned long *)(v2->m_C + v4);
        if (v5->m_70 == a1) {
            v6 = (long)((char *)v5 + 24);
            *(unsigned long *)(v6 + v3) = *(unsigned long *)(v6 + v3) & -5;
        }
        v1 = v1 + 1;
        v4 = v4 + 4;
    } while (v1 < (long)v2->m_8);
}
