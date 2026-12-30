// @match SetRect__12EXWidgetPageR6EXRect
// 0x80283CB4, 52 bytes: EXWidgetPage::SetRect(EXRect &)
struct EXRect;
struct EXWidgetPage;
struct EXWidgetPage {
    void SetRect(EXRect &);
    char pad_0[0x2C];
    unsigned long m_2C;
};
void EXWidgetPage::SetRect(EXRect &a1) {
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 4);
}
