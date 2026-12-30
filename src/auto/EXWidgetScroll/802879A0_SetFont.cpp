// @match SetFont__14EXWidgetScrollUlUl
// 0x802879A0, 36 bytes: EXWidgetScroll::SetFont(unsigned long, unsigned long)
struct EXWidgetScroll;
struct EXWidgetText;
struct EXWidgetScroll {
    void SetFont(unsigned long, unsigned long);
};
struct EXWidgetText {
    void SetFont(unsigned long, unsigned long);
};
void EXWidgetScroll::SetFont(unsigned long a1, unsigned long a2) {
    ((EXWidgetText *)((char *)this + 1920))->SetFont(a1, a2);
}
