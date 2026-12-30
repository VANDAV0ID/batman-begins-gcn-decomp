// @match GC_GX_Set_ColorBuffer_Up__F17gx_colorbuffer_upT0
// 0x802B1FC4, 108 bytes: GC_GX_Set_ColorBuffer_Up(gx_colorbuffer_up, gx_colorbuffer_up)
enum gx_colorbuffer_up { gx_colorbuffer_up_0 };
extern "C" void GXSetColorUpdate(long);
extern "C" unsigned long GX_ColorBuffer_RGB_Up;
extern "C" void GXSetAlphaUpdate(long);
extern "C" unsigned long GX_ColorBuffer_A_Up;
void GC_GX_Set_ColorBuffer_Up(gx_colorbuffer_up a1, gx_colorbuffer_up a2) {
    unsigned long v1;
    unsigned long v2;
    if (a1 != GX_ColorBuffer_RGB_Up) {
        v1 = a1 ^ 1;
        GXSetColorUpdate(v1 == 0);
        GX_ColorBuffer_RGB_Up = a1;
    }
    if (a2 == GX_ColorBuffer_A_Up) {
        return;
    }
    v2 = a2 ^ 1;
    GXSetAlphaUpdate(v2 == 0);
    GX_ColorBuffer_A_Up = a2;
}
