// @match Update_InfoBoxDisplay__16XHudScriptButton
// 0x800963D0, 84 bytes: XHudScriptButton::Update_InfoBoxDisplay(void)
struct XHudScriptButton;
struct XInfoBox;
struct XHudScriptButton {
    void Update_InfoBoxDisplay(void);
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XInfoBox {
    void UpdateInfoBox(void);
};
void XHudScriptButton::Update_InfoBoxDisplay(void) {
    long v1;
    long v2;
    if (m_2C == 0) {
        return;
    }
    v1 = 432;
    v2 = 8;
    do {
        ((XInfoBox *)(m_2C + v1))->UpdateInfoBox();
        v1 = v1 + 4544;
        v2 = v2 + -1;
    } while (v2);
}
