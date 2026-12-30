// @match GC_TxP_Set_Baseline_Offset__FP17gc_txp_attributesf
// 0x802CA56C, 8 bytes: GC_TxP_Set_Baseline_Offset(gc_txp_attributes *, float)
struct gc_txp_attributes;
struct gc_txp_attributes {
    char pad_0[0x10];
    float m_10;
};
void GC_TxP_Set_Baseline_Offset(gc_txp_attributes *a1, float a2) {
    a1->m_10 = a2;
}
