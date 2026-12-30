// @match SetCaption__14EXWidgetWindowPc
// 0x802875B0, 36 bytes: EXWidgetWindow::SetCaption(char *)
struct EXWidgetText;
struct EXWidgetWindow;
struct EXWidgetText {
    void SetCaption(char *);
};
struct EXWidgetWindow {
    void SetCaption(char *);
};
void EXWidgetWindow::SetCaption(char *a1) {
    ((EXWidgetText *)((char *)this + 356))->SetCaption(a1);
}
