// @match GC_TxP_Set_Alignment__FP17gc_txp_attributes16gc_txp_alignment
// 0x802CA588, 8 bytes: GC_TxP_Set_Alignment(gc_txp_attributes *, gc_txp_alignment)
enum gc_txp_alignment { gc_txp_alignment_0 };
struct gc_txp_attributes;
struct gc_txp_attributes {
    char pad_0[0x18];
    unsigned long m_18;
};
void GC_TxP_Set_Alignment(gc_txp_attributes *a1, gc_txp_alignment a2) {
    a1->m_18 = a2;
}
