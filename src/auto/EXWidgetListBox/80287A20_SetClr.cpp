// @match SetClr__15EXWidgetListBoxRQ22ex5XRGBA
// 0x80287A20, 112 bytes: EXWidgetListBox::SetClr(ex::XRGBA &)
struct EXWidget;
struct EXWidgetListBox;
struct ex;
struct ex {
    struct XRGBA;
};
struct EXWidget {
    void SetClr(ex::XRGBA &);
};
struct EXWidgetListBox {
    void SetClr(ex::XRGBA &);
};
void EXWidgetListBox::SetClr(ex::XRGBA &a1) {
    ((EXWidget *)((char *)this + 96))->SetClr(a1);
    ((EXWidget *)((char *)this + 824))->SetClr(a1);
    ((EXWidget *)((char *)this + 900))->SetClr(a1);
    ((EXWidget *)((char *)this + 1644))->SetClr(a1);
    ((EXWidget *)((char *)this + 2388))->SetClr(a1);
    ((EXWidget *)((char *)this + 3132))->SetClr(a1);
}
