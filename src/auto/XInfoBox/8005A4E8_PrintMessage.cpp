// @match PrintMessage__8XInfoBoxUl
// 0x8005A4E8, 124 bytes: XInfoBox::PrintMessage(unsigned long)
struct STextMes;
struct XGameText;
struct XInfoBox;
struct XTextHudObj;
struct STextMes {
    long m_0[4];
};
struct XGameText {
    static long GetTextMsg(unsigned long, STextMes *);
};
struct XInfoBox {
    long PrintMessage(unsigned long);
    void ClearInfoBox(void);
    unsigned char m_0;
};
struct XTextHudObj {
    void ShowPage(void);
    long SetMessage(STextMes *, signed char);
};
long XInfoBox::PrintMessage(unsigned long a1) {
    STextMes l8;
    if (m_0) {
        ClearInfoBox();
    }
    if (XGameText::GetTextMsg(a1, &l8) == 0) {
        return 0;
    }
    if (((XTextHudObj *)this)->SetMessage(&l8, 0) == 0) {
        return 0;
    }
    ((XTextHudObj *)this)->ShowPage();
    return 1;
}
