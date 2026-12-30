// @match GC_GXPA_Terminate_Scene__Fv
// 0x802B6928, 132 bytes: GC_GXPA_Terminate_Scene(void)
struct S_GXP_Current_Scene;
struct S_GXP_Current_Scene {
    char pad_0[0xAC];
    unsigned short m_AC;
    char pad_AE[0xA];
    unsigned short m_B8;
};
extern "C" unsigned long pCurrent_GXP_Sorted_OPA_Entities;
extern "C" S_GXP_Current_Scene *GXP_Current_Scene;
void GC_Die(char *);
extern "C" unsigned long pCurrent_GXP_Sorted_XLU_Entities;
extern "C" unsigned long pGXP_Sorted_OPA_Entities;
extern "C" unsigned long pGXP_Sorted_XLU_Entities;
void GC_GXPA_Terminate_Scene(void) {
    long v1;
    long v2;
    v1 = pCurrent_GXP_Sorted_OPA_Entities + (GXP_Current_Scene->m_AC << 3);
    pCurrent_GXP_Sorted_OPA_Entities = v1;
    if ((unsigned long)v1 > pGXP_Sorted_OPA_Entities + 4608) {
        GC_Die("opa sorted >\n");
    }
    v2 = pCurrent_GXP_Sorted_XLU_Entities + (GXP_Current_Scene->m_B8 << 3);
    pCurrent_GXP_Sorted_XLU_Entities = v2;
    if ((unsigned long)v2 <= pGXP_Sorted_XLU_Entities + 4608) {
        return;
    }
    GC_Die("xlu sorted >\n");
}
