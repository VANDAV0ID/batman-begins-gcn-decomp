// @match SetItemData__15EXWidgetListBoxUlPv
// 0x80282E8C, 48 bytes: EXWidgetListBox::SetItemData(unsigned long, void *)
struct EXWidgetListBox;
struct S_v1;
struct S_v3;
struct EXWidgetListBox {
    long SetItemData(unsigned long, void *);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x14];
    void *m_14;
};
long EXWidgetListBox::SetItemData(unsigned long a1, void *a2) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    v1 = (S_v1 *)((char *)this + 76);
    if (a1 >= v1->m_8) {
        return 0;
    }
    v2 = a1 * 24;
    v3 = (S_v3 *)(v1->m_C + v2);
    v3->m_14 = a2;
    return 1;
}
