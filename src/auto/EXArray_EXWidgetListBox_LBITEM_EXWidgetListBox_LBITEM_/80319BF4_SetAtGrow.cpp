// @match SetAtGrow__t7EXArray2ZQ215EXWidgetListBox6LBITEMZRQ215EXWidgetListBox6LBITEMiRQ215EXWidgetListBox6LBITEM
// 0x80319BF4, 132 bytes: EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>::SetAtGrow(int, EXWidgetListBox::LBITEM &)
struct EXWidgetListBox;
struct S_v3;
template <class T0, class T1> struct EXArray;
struct EXWidgetListBox {
    struct LBITEM;
    struct LBITEM {
        unsigned long m_0;
        unsigned long m_4;
        unsigned long m_8;
        unsigned long m_C;
        unsigned long m_10;
        unsigned long m_14;
    };
};
template <> struct EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &> {
    void SetAtGrow(int, EXWidgetListBox::LBITEM &);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
void EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>::SetAtGrow(int a1, EXWidgetListBox::LBITEM &a2) {
    long v1;
    unsigned long v2;
    S_v3 *v3;
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    v1 = a1 * 24;
    v2 = m_C;
    *(unsigned long *)(v1 + v2) = a2.m_0;
    v3 = (S_v3 *)(v1 + v2);
    v3->m_4 = a2.m_4;
    v3->m_8 = a2.m_8;
    v3->m_C = a2.m_C;
    v3->m_10 = a2.m_10;
    v3->m_14 = a2.m_14;
}
