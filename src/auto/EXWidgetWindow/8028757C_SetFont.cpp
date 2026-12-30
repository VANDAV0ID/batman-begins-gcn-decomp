// @match SetFont__14EXWidgetWindowUlUl
// 0x8028757C, 36 bytes: EXWidgetWindow::SetFont(unsigned long, unsigned long)
struct EXWidgetText;
struct EXWidgetWindow;
struct EXWidgetText {
    void SetFont(unsigned long, unsigned long);
};
struct EXWidgetWindow {
    void SetFont(unsigned long, unsigned long);
};
void EXWidgetWindow::SetFont(unsigned long a1, unsigned long a2) {
    ((EXWidgetText *)((char *)this + 356))->SetFont(a1, a2);
}
