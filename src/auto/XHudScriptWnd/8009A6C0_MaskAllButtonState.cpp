// @match MaskAllButtonState__13XHudScriptWndUll
// 0x8009A6C0, 88 bytes: XHudScriptWnd::MaskAllButtonState(unsigned long, long)
struct S_v2;
struct XHudScriptWnd;
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XHudScriptWnd {
    void MaskAllButtonState(unsigned long, long);
};
void XHudScriptWnd::MaskAllButtonState(unsigned long a1, long a2) {
    long v1;
    S_v2 *v2;
    long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    v1 = 0;
    v2 = (S_v2 *)((char *)((char *)this + 65536) + -28560);
    if (v1 >= (long)v2->m_8) {
        return;
    }
    v3 = a2 << 2;
    v4 = 0;
    do {
        v5 = *(unsigned long *)(v2->m_C + v4);
        if (v5) {
            v6 = v5 + 24;
            *(unsigned long *)(v6 + v3) = *(unsigned long *)(v6 + v3) & a1;
        }
        v1 = v1 + 1;
        v4 = v4 + 4;
    } while (v1 < (long)v2->m_8);
}
