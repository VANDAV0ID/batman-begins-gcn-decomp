// @match GC_Refract_Reset_States__Fv
// 0x802C5144, 52 bytes: GC_Refract_Reset_States(void)
enum gx_indtev { gx_indtev_0 };
void GC_GX_Set_NumIndStages(signed char);
void GC_GX_Set_Tev_Indirect(gx_indtev, unsigned char, unsigned char);
void GC_Refract_Reset_States(void) {
    GC_GX_Set_NumIndStages(0);
    GC_GX_Set_Tev_Indirect((gx_indtev)1, 1, 0);
}
