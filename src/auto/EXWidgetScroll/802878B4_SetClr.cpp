// @match SetClr__14EXWidgetScrollRQ22ex5XRGBA
// 0x802878B4, 96 bytes: EXWidgetScroll::SetClr(ex::XRGBA &)
struct EXWidget;
struct EXWidgetScroll;
struct ex;
struct ex {
    struct XRGBA;
};
struct EXWidget {
    void SetClr(ex::XRGBA &);
};
struct EXWidgetScroll {
    void SetClr(ex::XRGBA &);
};
void EXWidgetScroll::SetClr(ex::XRGBA &a1) {
    ((EXWidget *)this)->SetClr(a1);
    ((EXWidget *)((char *)this + 76))->SetClr(a1);
    ((EXWidget *)((char *)this + 820))->SetClr(a1);
    ((EXWidget *)((char *)this + 1564))->SetClr(a1);
    ((EXWidget *)((char *)this + 2308))->SetClr(a1);
}
