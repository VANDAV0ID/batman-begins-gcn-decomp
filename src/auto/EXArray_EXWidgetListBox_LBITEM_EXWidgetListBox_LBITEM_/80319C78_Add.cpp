// @match Add__t7EXArray2ZQ215EXWidgetListBox6LBITEMZRQ215EXWidgetListBox6LBITEMRQ215EXWidgetListBox6LBITEM
// 0x80319C78, 56 bytes: EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>::Add(EXWidgetListBox::LBITEM &)
struct EXWidgetListBox;
template <class T0, class T1> struct EXArray;
struct EXWidgetListBox {
    struct LBITEM;
};
template <> struct EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &> {
    unsigned long Add(EXWidgetListBox::LBITEM &);
    void SetAtGrow(int, EXWidgetListBox::LBITEM &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>::Add(EXWidgetListBox::LBITEM &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
