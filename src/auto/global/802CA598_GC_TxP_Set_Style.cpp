// @match GC_TxP_Set_Style__FP17gc_txp_attributes12gc_txp_style
// 0x802CA598, 8 bytes: GC_TxP_Set_Style(gc_txp_attributes *, gc_txp_style)
struct gc_txp_attributes;
enum gc_txp_style { gc_txp_style_0 };
struct gc_txp_attributes {
    char pad_0[0x20];
    unsigned long m_20;
};
void GC_TxP_Set_Style(gc_txp_attributes *a1, gc_txp_style a2) {
    a1->m_20 = a2;
}
