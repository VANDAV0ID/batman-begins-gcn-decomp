// @match UpdateInfoBox__8XInfoBox
// 0x8005A190, 104 bytes: XInfoBox::UpdateInfoBox(void)
struct XButtonSup;
struct XInfoBox;
struct XButtonSup {
    void UpdateButtonSup(void);
};
struct XInfoBox {
    void UpdateInfoBox(void);
    long GetInfoState(void);
    void TestUserInput(void);
    char pad_0[0x1150];
    unsigned long m_1150;
};
void XInfoBox::UpdateInfoBox(void) {
    long v1;
    long v2;
    ((XButtonSup *)this)->UpdateButtonSup();
    v1 = GetInfoState();
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    v2 = 1;
    if ((m_1150 & 2) == 0) {
        v2 = 0;
    }
    if (v2) {
        return;
    }
    TestUserInput();
}
