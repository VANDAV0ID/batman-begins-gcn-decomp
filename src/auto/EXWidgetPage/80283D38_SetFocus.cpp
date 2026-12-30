// @match SetFocus__12EXWidgetPageUl
// 0x80283D38, 60 bytes: EXWidgetPage::SetFocus(unsigned long)
struct EXWidget;
struct EXWidgetPage;
struct EXWidgetPage {
    void SetFocus(unsigned long);
    long Find(unsigned long, signed char);
    void SetFocus(EXWidget *);
};
void EXWidgetPage::SetFocus(unsigned long a1) {
    SetFocus((EXWidget *)Find(a1, 1));
}
