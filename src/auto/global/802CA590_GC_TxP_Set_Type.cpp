// @match GC_TxP_Set_Type__FP17gc_txp_attributes11gc_txp_type
// 0x802CA590, 8 bytes: GC_TxP_Set_Type(gc_txp_attributes *, gc_txp_type)
struct gc_txp_attributes;
enum gc_txp_type { gc_txp_type_0 };
struct gc_txp_attributes {
    char pad_0[0x1C];
    unsigned long m_1C;
};
void GC_TxP_Set_Type(gc_txp_attributes *a1, gc_txp_type a2) {
    a1->m_1C = a2;
}
