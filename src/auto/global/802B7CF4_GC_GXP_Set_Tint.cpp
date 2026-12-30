// @match GC_GXP_Set_Tint__Ffff
// 0x802B7CF4, 24 bytes: GC_GXP_Set_Tint(float, float, float)
struct S_v1;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
extern "C" float GC_Tint_Vec[];
void GC_GXP_Set_Tint(float a1, float a2, float a3) {
    S_v1 *v1;
    v1 = (S_v1 *)(char *)GC_Tint_Vec;
    GC_Tint_Vec[0] = a1;
    v1->m_4 = a2;
    v1->m_8 = a3;
}
