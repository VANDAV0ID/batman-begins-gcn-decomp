// @match GC_TxP_Set_FB_Colors__FP17gc_txp_attributesUlUl
// 0x802CA554, 12 bytes: GC_TxP_Set_FB_Colors(gc_txp_attributes *, unsigned long, unsigned long)
struct gc_txp_attributes;
struct gc_txp_attributes {
    unsigned long m_0;
    unsigned long m_4;
};
void GC_TxP_Set_FB_Colors(gc_txp_attributes *a1, unsigned long a2, unsigned long a3) {
    a1->m_0 = a2;
    a1->m_4 = a3;
}
