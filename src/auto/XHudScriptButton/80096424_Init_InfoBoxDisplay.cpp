// @match Init_InfoBoxDisplay__16XHudScriptButton
// 0x80096424, 136 bytes: XHudScriptButton::Init_InfoBoxDisplay(void)
struct EXRect;
struct S_v1;
struct XHudScriptButton;
struct XInfoBox;
struct EXRect {
    EXRect(void) {}
    EXRect(const EXRect &v) { operator=((EXRect &)v); }
    long operator=(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x1300];
    unsigned long m_1300;
};
struct XHudScriptButton {
    void Init_InfoBoxDisplay(void);
    void Full_Init_DataScreen(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x6C];
    unsigned long m_9C;
};
struct XInfoBox {
    void SetDrawRect(EXRect);
    long PrintMessage(unsigned long);
};
void XHudScriptButton::Init_InfoBoxDisplay(void) {
    EXRect l8;
    S_v1 *v1;
    Full_Init_DataScreen();
    l8.m_4 = 107;
    l8.m_0 = 20;
    l8.m_C = 250;
    l8.m_8 = 450;
    ((XInfoBox *)(m_2C + 432))->SetDrawRect(l8);
    v1 = (S_v1 *)m_2C;
    v1->m_1300 |= 1;
    ((XInfoBox *)(m_2C + 432))->PrintMessage(m_9C);
}
