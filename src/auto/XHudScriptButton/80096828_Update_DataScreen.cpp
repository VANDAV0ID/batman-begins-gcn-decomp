// @match Update_DataScreen__16XHudScriptButton
// 0x80096828, 120 bytes: XHudScriptButton::Update_DataScreen(void)
struct XHudScriptButton;
struct XInfoBox;
struct XHudScriptButton {
    void Update_DataScreen(void);
    void Init_DataScreen(void);
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XInfoBox {
    void UpdateInfoBox(void);
};
void XHudScriptButton::Update_DataScreen(void) {
    unsigned long v1;
    long v2;
    long v3;
    v1 = m_2C;
    if (v1 == 0) {
        return;
    }
    if (*(unsigned char *)(v1 + 0x10000 + -28748) == 1) {
        Init_DataScreen();
        *(unsigned char *)(m_2C + 0x10000 + -28748) = 0;
    }
    v2 = 432;
    v3 = 8;
    do {
        ((XInfoBox *)(m_2C + v2))->UpdateInfoBox();
        v2 = v2 + 4544;
        v3 = v3 + -1;
    } while (v3);
}
