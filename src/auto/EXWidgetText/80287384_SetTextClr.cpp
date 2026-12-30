// @match SetTextClr__12EXWidgetTextRQ22ex5XRGBAN31
// 0x80287384, 36 bytes: EXWidgetText::SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &)
struct EXWidgetText;
struct ex;
struct ex {
    struct XRGBA {
        unsigned long m_0;
    };
};
struct EXWidgetText {
    void SetTextClr(ex::XRGBA &, ex::XRGBA &, ex::XRGBA &, ex::XRGBA &);
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x12C];
    unsigned long m_158;
    unsigned long m_15C;
    unsigned long m_160;
};
void EXWidgetText::SetTextClr(ex::XRGBA &a1, ex::XRGBA &a2, ex::XRGBA &a3, ex::XRGBA &a4) {
    m_28 = a1.m_0;
    m_158 = a2.m_0;
    m_15C = a3.m_0;
    m_160 = a4.m_0;
}
