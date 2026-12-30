// @match GC_TxP_Set_Size__FP17gc_txp_attributesff
// 0x802CA57C, 12 bytes: GC_TxP_Set_Size(gc_txp_attributes *, float, float)
struct gc_txp_attributes;
struct gc_txp_attributes {
    char pad_0[0x8];
    float m_8;
    float m_C;
};
void GC_TxP_Set_Size(gc_txp_attributes *a1, float a2, float a3) {
    a1->m_8 = a2;
    a1->m_C = a3;
}
