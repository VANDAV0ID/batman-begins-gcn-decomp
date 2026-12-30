// @match SetTextClr__8EXWidgetRQ22ex5XRGBAN31
// 0x802872E8, 4 bytes: EXWidget::SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &)
struct EXWidget;
struct ex;
struct ex {
    struct XRGBA;
};
struct EXWidget {
    void SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &);
};
void EXWidget::SetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) {
}
