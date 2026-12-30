// @match Move__14EXWidgetWindowR7EXPoint
// 0x802874B0, 64 bytes: EXWidgetWindow::Move(EXPoint &)
struct EXPoint;
struct EXWidget;
struct EXWidgetWindow;
struct EXWidget {
    void Move(EXPoint &);
};
struct EXWidgetWindow {
    void Move(EXPoint &);
};
void EXWidgetWindow::Move(EXPoint &a1) {
    ((EXWidget *)((char *)this + 356))->Move(a1);
    ((EXWidget *)this)->Move(a1);
}
