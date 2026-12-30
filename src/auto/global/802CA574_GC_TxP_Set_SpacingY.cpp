// @match GC_TxP_Set_SpacingY__FP17gc_txp_attributesf
// 0x802CA574, 8 bytes: GC_TxP_Set_SpacingY(gc_txp_attributes *, float)
struct gc_txp_attributes;
struct gc_txp_attributes {
    char pad_0[0x14];
    float m_14;
};
void GC_TxP_Set_SpacingY(gc_txp_attributes *a1, float a2) {
    a1->m_14 = a2;
}
