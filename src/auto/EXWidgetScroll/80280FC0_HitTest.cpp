// @match HitTest__14EXWidgetScrollR7EXPoint
// 0x80280FC0, 128 bytes: EXWidgetScroll::HitTest(EXPoint &)
struct EXPoint;
struct EXWidgetScroll;
struct EXWidgetWindow;
struct EXWidgetScroll {
    long HitTest(EXPoint &);
};
struct EXWidgetWindow {
    long HitTest(EXPoint &);
};
long EXWidgetScroll::HitTest(EXPoint &a1) {
    if (((EXWidgetWindow *)((char *)this + 76))->HitTest(a1)) {
        return 32;
    }
    if (((EXWidgetWindow *)((char *)this + 820))->HitTest(a1)) {
        return 32;
    }
    if (((EXWidgetWindow *)((char *)this + 1564))->HitTest(a1)) {
        return 32;
    }
    return ((EXWidgetWindow *)((char *)this + 2308))->HitTest(a1);
}
