// @match GetTextClr__C14EXWidgetScrollRQ22ex5XRGBAN31
// 0x80287978, 40 bytes: EXWidgetScroll::GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const
struct EXWidgetScroll;
struct S_v1;
struct ex;
struct ex {
    struct XRGBA {
        unsigned long m_0;
    };
};
struct EXWidgetScroll {
    void GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const;
};
struct S_v1 {
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x12C];
    unsigned long m_158;
    unsigned long m_15C;
    unsigned long m_160;
};
void EXWidgetScroll::GetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) const {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 1920);
    a1.m_0 = v1->m_28;
    a2.m_0 = v1->m_158;
    a3.m_0 = v1->m_15C;
    a4.m_0 = v1->m_160;
}
