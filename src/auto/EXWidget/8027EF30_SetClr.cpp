// @match SetClr__8EXWidgetRQ22ex5XRGBA
// 0x8027EF30, 64 bytes: EXWidget::SetClr(ex::XRGBA &)
struct EXWidget;
struct ex;
struct ex {
    struct XRGBA {
        unsigned long m_0;
    };
};
struct EXWidget {
    void SetClr(ex::XRGBA &);
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x4];
    unsigned long m_30;
    char pad_34[0x10];
    unsigned short m_44;
};
void EXWidget::SetClr(ex::XRGBA &a1) {
    unsigned short v1;
    long v2;
    v1 = 0;
    m_28 = a1.m_0;
    while (v1 < m_44) {
        v2 = v1 * 28;
        v1 = (unsigned short)(v1 + 1);
        *(unsigned long *)(v2 + m_30) = a1.m_0;
    }
}
