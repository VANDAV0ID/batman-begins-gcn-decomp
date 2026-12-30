// @match GC_GX_Set_Blender__F10gx_blender
// 0x802B20B0, 208 bytes: GC_GX_Set_Blender(gx_blender)
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_blender { gx_blender_0 };
extern "C" unsigned long GX_Blender;
extern "C" unsigned char GC_GX_Blend_ACmp;
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
extern "C" void GXSetBlendMode(long, long, long, long);
void GC_GX_Set_Blender(gx_blender a1) {
    long v1;
    long v2;
    long v3;
    if (a1 == GX_Blender) {
        return;
    }
    GX_Blender = a1;
    if (a1 != 1) {
        if (a1 <= 1) {
            if (a1 == 0) {
                goto L8;
            }
            return;
        }
        if (a1 == 2) {
            goto L10;
        }
        if (a1 == 3) {
            goto L13;
        }
        return;
L8:;
        GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, GC_GX_Blend_ACmp);
        v1 = 0;
        v2 = 1;
        goto L11;
    }
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, GC_GX_Blend_ACmp);
    v1 = 1;
    v2 = 4;
    v3 = 5;
    goto L12;
L10:;
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, 1);
    v1 = 1;
    v2 = 4;
L11:;
    v3 = 1;
L12:;
    GXSetBlendMode(v1, v2, v3, 0);
    return;
L13:;
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, 1);
    GXSetBlendMode(3, 4, 5, 0);
}
