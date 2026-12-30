// @match GetItemData__C15EXWidgetListBoxUl
// 0x80282E60, 44 bytes: EXWidgetListBox::GetItemData(unsigned long) const
struct EXWidgetListBox;
struct S_v1;
struct S_v3;
struct EXWidgetListBox {
    unsigned long GetItemData(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
};
unsigned long EXWidgetListBox::GetItemData(unsigned long a1) const {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    v1 = (S_v1 *)((char *)this + 76);
    if (a1 >= v1->m_8) {
        return 0;
    }
    v2 = a1 * 24;
    v3 = (S_v3 *)(v1->m_C + v2);
    return v3->m_14;
}
