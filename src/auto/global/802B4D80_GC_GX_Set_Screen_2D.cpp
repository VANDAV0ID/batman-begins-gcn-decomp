// @match GC_GX_Set_Screen_2D__Ffffflb
// 0x802B4D80, 116 bytes: GC_GX_Set_Screen_2D(float, float, float, float, long, bool)
void GC_GX_Set_Viewport(float, float, float, float, long, bool);
void GC_GX_Set_Ortho_Projection(float, float, float, float);
void Set_2D_Camera_Mtx(float, float, bool);
void GC_GX_Set_Screen_2D(float a1, float a2, float a3, float a4, long a5, bool a6) {
    GC_GX_Set_Viewport(a1, a2, a3, a4, a5, 0);
    GC_GX_Set_Ortho_Projection(0.0f, 1.00001f, a3, a4);
    Set_2D_Camera_Mtx(a3, a4, a6);
}
