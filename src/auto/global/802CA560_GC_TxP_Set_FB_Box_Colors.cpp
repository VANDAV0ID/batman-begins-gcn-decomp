// @match GC_TxP_Set_FB_Box_Colors__FP17gc_txp_attributesUlUl
// 0x802CA560, 12 bytes: GC_TxP_Set_FB_Box_Colors(gc_txp_attributes *, unsigned long, unsigned long)
struct gc_txp_attributes;
struct gc_txp_attributes {
    char pad_0[0x24];
    unsigned long m_24;
    unsigned long m_28;
};
void GC_TxP_Set_FB_Box_Colors(gc_txp_attributes *a1, unsigned long a2, unsigned long a3) {
    a1->m_24 = a2;
    a1->m_28 = a3;
}
