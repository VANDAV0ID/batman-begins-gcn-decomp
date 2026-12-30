// @match GetTextClr__C8EXWidgetRQ22ex5XRGBAN31
// 0x802872EC, 4 bytes: EXWidget::GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const
struct EXWidget;
struct ex;
struct ex {
    struct XRGBA;
};
struct EXWidget {
    void GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const;
};
void EXWidget::GetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) const {
}
