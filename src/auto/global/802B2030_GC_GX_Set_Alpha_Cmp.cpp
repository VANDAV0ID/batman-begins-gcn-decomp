// @match GC_GX_Set_Alpha_Cmp__F12gx_alpha_cmpUc
// 0x802B2030, 128 bytes: GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char)
enum gx_alpha_cmp { gx_alpha_cmp_0 };
extern "C" unsigned long GX_Alpha_Cmp;
extern "C" unsigned char GX_Alpha_Value;
extern "C" void GXSetAlphaCompare(long, long, long, long, long);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp a1, unsigned char a2) {
    if (a1 == GX_Alpha_Cmp && a2 == GX_Alpha_Value) {
        return;
    }
    GX_Alpha_Cmp = a1;
    GX_Alpha_Value = a2;
    if (a1) {
        if (a1 == 1) {
            goto L6;
        }
        return;
    }
    GXSetAlphaCompare(7, 255, 0, 7, 255);
    return;
L6:;
    GXSetAlphaCompare(4, a2, 0, 4, a2);
}
