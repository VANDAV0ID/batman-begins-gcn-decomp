// @match DrawDataScreen__16XHudScriptButtonG8EXMatrixR12EXRenderInfo
// 0x800968A0, 88 bytes: XHudScriptButton::DrawDataScreen(EXMatrix, EXRenderInfo &)
struct EXMatrix;
struct EXRenderInfo;
struct EXWnd;
struct XHudScriptButton;
struct XInfoBox;
struct EXMatrix {
    long m_0[16];
};
struct XHudScriptButton {
    void DrawDataScreen(EXMatrix, EXRenderInfo &);
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XInfoBox {
    void DrawInfoBox(EXWnd *);
};
void XHudScriptButton::DrawDataScreen(EXMatrix a1, EXRenderInfo &a2) {
    long v1;
    long v2;
    EXWnd *v3;
    if (m_2C == 0) {
        return;
    }
    v1 = 432;
    v2 = 8;
    do {
        v3 = (EXWnd *)m_2C;
        ((XInfoBox *)((char *)v3 + v1))->DrawInfoBox(v3);
        v1 = v1 + 4544;
        v2 = v2 + -1;
    } while (v2);
}
