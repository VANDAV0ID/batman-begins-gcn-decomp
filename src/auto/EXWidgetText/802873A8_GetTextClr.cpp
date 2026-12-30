// @match GetTextClr__C12EXWidgetTextRQ22ex5XRGBAN31
// 0x802873A8, 36 bytes: EXWidgetText::GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const
struct EXWidgetText;
struct ex;
struct ex {
    struct XRGBA {
        unsigned long m_0;
    };
};
struct EXWidgetText {
    void GetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &) const;
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x12C];
    unsigned long m_158;
    unsigned long m_15C;
    unsigned long m_160;
};
void EXWidgetText::GetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) const {
    a1.m_0 = m_28;
    a2.m_0 = m_158;
    a3.m_0 = m_15C;
    a4.m_0 = m_160;
}
