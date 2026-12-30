// @match DOF_Display_Debug__FPvT0UsUsP3Vec
// 0x802AACE0, 100 bytes: DOF_Display_Debug(void *, void *, unsigned short, unsigned short, Vec *)
struct Vec;
enum gx_blender { gx_blender_0 };
enum gx_tev { gx_tev_0 };
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_Blender(gx_blender);
extern "C" void GXInvalidateTexAll(void);
void GC_GX_Set_TEV(gx_tev, unsigned char);
void Display_DOF_Bezier(Vec *);
extern "C" unsigned char GC_DOF_DebugBuf_Show;
void DOF_Display_Debug(void *a1, void *a2, unsigned short a3, unsigned short a4, Vec *a5) {
    if (GC_DOF_DebugBuf_Show == 0) {
        return;
    }
    GC_GX_Setup_2D_Mode(0, 0, 0);
    GC_GX_Set_Blender((gx_blender)0);
    GXInvalidateTexAll();
    GC_GX_Set_TEV((gx_tev)30, 0);
    Display_DOF_Bezier(a5);
}
