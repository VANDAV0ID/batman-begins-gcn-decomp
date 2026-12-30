// @match DeHighlightButton__13XHudScriptWndll
// 0x8009A630, 144 bytes: XHudScriptWnd::DeHighlightButton(long, long)
struct S_v1;
struct XHudScriptButton;
struct XHudScriptWnd;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XHudScriptButton {
    void OnDeHighlight(long);
};
struct XHudScriptWnd {
    void DeHighlightButton(long, long);
};
void XHudScriptWnd::DeHighlightButton(long a1, long a2) {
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
    v3 = a2 << 2;
    if (*(unsigned long *)(v2 + v3) == a1) {
        *(unsigned long *)(v2 + v3) = -1;
    }
    v4 = a1 << 2;
    v5 = *(unsigned long *)(v1->m_C + v4);
    if (v5 == 0) {
        return;
    }
    v6 = v5 + 24;
    v7 = *(unsigned long *)(v6 + v3);
    if ((v7 & 1) == 0) {
        return;
    }
    *(unsigned long *)(v6 + v3) = v7 & -2;
    ((XHudScriptButton *)*(unsigned long *)(v1->m_C + v4))->OnDeHighlight(a2);
}
