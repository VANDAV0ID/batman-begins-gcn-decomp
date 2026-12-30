// @match GC_VM_Get_Aspect_Ratio__Fv
// 0x802CE0B4, 8 bytes: GC_VM_Get_Aspect_Ratio(void)
extern "C" float GC_Screen_Aspect_Correction;
float GC_VM_Get_Aspect_Ratio(void) {
    return GC_Screen_Aspect_Correction;
}
