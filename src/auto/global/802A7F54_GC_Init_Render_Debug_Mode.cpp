// @match GC_Init_Render_Debug_Mode__Fv
// 0x802A7F54, 208 bytes: GC_Init_Render_Debug_Mode(void)
struct S_v1;
enum _GXCompare { _GXCompare_0 };
enum _GXTexFmt { _GXTexFmt_0 };
struct _GXTexObj;
enum _GXTexWrapMode { _GXTexWrapMode_0 };
enum gx_colorbuffer_up { gx_colorbuffer_up_0 };
enum gx_culling { gx_culling_0 };
enum gx_tev { gx_tev_0 };
struct S_v1 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned long m_4;
    unsigned long m_8;
};
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_Culling(gx_culling);
void GC_GX_Set_ColorBuffer_Up(gx_colorbuffer_up, gx_colorbuffer_up);
void GC_GX_Set_ZBuffer(unsigned char, unsigned char, _GXCompare);
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Draw_2D_Quad2(float, float, float, float, unsigned long);
extern "C" unsigned long GC_DebugFont_Ptr;
extern "C" unsigned long GC_DebugFontTPL_Ptr;
void GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *);
void GC_Init_Render_Debug_Mode(void) {
    S_v1 *v1;
    GC_GX_Setup_2D_Mode(640, 480, 0);
    GC_GX_Set_Culling((gx_culling)1);
    GC_GX_Set_ColorBuffer_Up((gx_colorbuffer_up)0, (gx_colorbuffer_up)0);
    GC_GX_Set_ZBuffer(1, 1, (_GXCompare)7);
    GC_GX_Set_TEV((gx_tev)23, 0);
    GC_GX_Draw_2D_Quad2(-3.2e+02f, 2.4e+02f, 3.2e+02f, -2.4e+02f, 0);
    GC_GX_Set_ColorBuffer_Up((gx_colorbuffer_up)1, (gx_colorbuffer_up)0);
    GC_GX_Set_TEV((gx_tev)0, 0);
    v1 = (S_v1 *)GC_DebugFont_Ptr;
    GC_GX_Load_Texture(0, (void *)(v1->m_8 + GC_DebugFontTPL_Ptr), v1->m_2, v1->m_0, (_GXTexFmt)v1->m_4, (_GXTexWrapMode)0, (_GXTexWrapMode)0, 0, 0);
}
