// @match GC_GX_Display_Tex__FPvP9_GXTexObj9_GXTexFmtUsUsffUsUs
// 0x802B52C0, 236 bytes: GC_GX_Display_Tex(void *, _GXTexObj *, _GXTexFmt, unsigned short, unsigned short, float, float, unsigned short, unsigned short)
enum _GXTexFmt { _GXTexFmt_0 };
struct _GXTexObj;
enum _GXTexWrapMode { _GXTexWrapMode_0 };
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *);
void GC_GX_Draw_2D_Quad3(float, float, float, float, unsigned long);
void GC_GX_Display_Tex(void *a1, _GXTexObj *a2, _GXTexFmt a3, unsigned short a4, unsigned short a5, float a6, float a7, unsigned short a8, unsigned short a9) {
    GC_GX_Setup_2D_Mode(640, 480, 0);
    GC_GX_Load_Texture(0, a1, a4, a5, (_GXTexFmt)a3, (_GXTexWrapMode)0, (_GXTexWrapMode)0, 1, a2);
    GC_GX_Draw_2D_Quad3(a6, a7, a6 + (float)(double)(long)a8, a7 + (float)(double)(long)a9, 0x808080FF);
}
