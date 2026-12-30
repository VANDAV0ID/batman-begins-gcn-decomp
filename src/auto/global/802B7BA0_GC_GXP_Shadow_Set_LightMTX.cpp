// @match GC_GXP_Shadow_Set_LightMTX__FPA2_fT0ffff
// 0x802B7BA0, 128 bytes: GC_GXP_Shadow_Set_LightMTX(float (*)[3], float (*)[3], float, float, float, float)
struct S_v1;
struct S_v1 {
    char pad_0[0x60];
    float m_60;
    float m_64;
    float m_68;
    float m_6C;
};
extern "C" unsigned long GXP_Current_Shadows_Scene;
extern "C" void PSMTXCopy(long, long);
void GC_GXP_Shadow_Set_LightMTX(float (*a1)[3], float (*a2)[3], float a3, float a4, float a5, float a6) {
    S_v1 *v1;
    v1 = (S_v1 *)GXP_Current_Shadows_Scene;
    PSMTXCopy((long)a1, (long)v1);
    PSMTXCopy((long)a2, (long)((char *)v1 + 48));
    v1->m_60 = a3;
    v1->m_64 = a4;
    v1->m_68 = a5;
    v1->m_6C = a6;
}
