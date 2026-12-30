// @match SetTextClr__14EXWidgetWindowRQ22ex5XRGBAN31
// 0x8028752C, 40 bytes: EXWidgetWindow::SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &)
struct EXWidgetWindow;
struct S_v1;
struct ex;
struct ex {
    struct XRGBA {
        unsigned long m_0;
    };
};
struct EXWidgetWindow {
    void SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &);
};
struct S_v1 {
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x12C];
    unsigned long m_158;
    unsigned long m_15C;
    unsigned long m_160;
};
void EXWidgetWindow::SetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 356);
    v1->m_28 = a1.m_0;
    v1->m_158 = a2.m_0;
    v1->m_15C = a3.m_0;
    v1->m_160 = a4.m_0;
}
