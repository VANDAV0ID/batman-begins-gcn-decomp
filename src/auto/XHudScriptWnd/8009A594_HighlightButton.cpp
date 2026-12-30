// @match HighlightButton__13XHudScriptWndlScl
// 0x8009A594, 156 bytes: XHudScriptWnd::HighlightButton(long, signed char, long)
struct S_v1;
struct XHudScriptButton;
struct XHudScriptWnd;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XHudScriptButton {
    void OnHighlight(signed char);
};
struct XHudScriptWnd {
    void HighlightButton(long, signed char, long);
    void DeHighlightButton(long, long);
};
void XHudScriptWnd::HighlightButton(long a1, signed char a2, long a3) {
    S_v1 *v1;
    char *v2;
    long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    if (a1 < 0) {
        return;
    }
    v1 = (S_v1 *)((char *)((char *)this + 65536) + -28560);
    if (a1 >= (long)v1->m_8) {
        return;
    }
    v2 = (char *)((char *)this + 65536) + -28504;
    v3 = a3 << 2;
    DeHighlightButton(*(unsigned long *)(v2 + v3), a3);
    *(unsigned long *)(v2 + v3) = a1;
    v4 = a1 << 2;
    v5 = *(unsigned long *)(v1->m_C + v4);
    if (v5 == 0) {
        return;
    }
    v6 = v5 + 24;
    v7 = *(unsigned long *)(v6 + v3);
    if (((v7 ^ 1) & 1) == 0) {
        return;
    }
    *(unsigned long *)(v6 + v3) = v7 | 1;
    ((XHudScriptButton *)*(unsigned long *)(v1->m_C + v4))->OnHighlight(a2);
}
