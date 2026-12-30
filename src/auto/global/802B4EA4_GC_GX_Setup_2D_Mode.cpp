// @match GC_GX_Setup_2D_Mode__FUsUsb
// 0x802B4EA4, 356 bytes: GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool)
enum _GXCompare { _GXCompare_0 };
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_blender { gx_blender_0 };
enum gx_color_channel { gx_color_channel_0 };
enum gx_currvtxdesc { gx_currvtxdesc_0 };
enum gx_tev { gx_tev_0 };
enum gx_texcoord { gx_texcoord_0 };
enum gx_vtxfmt { gx_vtxfmt_0 };
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Set_TEV_Num(unsigned char);
extern "C" unsigned long GX_Textures;
void GC_GX_Set_TexGen_Num(unsigned char);
void GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool);
void GC_GX_Set_Blender(gx_blender);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
void GC_GX_Set_Screen_2D(float, float, float, float, long, bool);
void GC_GX_Set_ZBuffer(unsigned char, unsigned char, _GXCompare);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GC_GX_Set_Ambient_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
void GC_GX_Set_VtxFmt(gx_vtxfmt, unsigned char, signed char, signed char);
void GC_GX_Set_CurrVtxDesc(gx_currvtxdesc);
void GC_GX_Set_Fog(bool, float, float, float, float, unsigned long);
void GC_GX_Setup_2D_Mode(unsigned short a1, unsigned short a2, bool a3) {
    GC_GX_Set_TEV((gx_tev)37, 0);
    GC_GX_Set_TEV_Num(6);
    GX_Textures = 0;
    GC_GX_Set_TexGen_Num(0);
    GC_GX_Set_Texture_Coord((gx_texcoord)11, 0, 60, (float (*)[3])0, 1);
    GC_GX_Set_Blender((gx_blender)6);
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)2, 16);
    GC_GX_Set_Screen_2D(0.0f, 0.0f, 6.4e+02f, 4.8e+02f, -1, a3);
    GC_GX_Set_ZBuffer(0, 0, (_GXCompare)7);
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, 64);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)1, GC_Light_Masks[0]);
    GC_GX_Set_Ambient_Color(0, 255, 255, 255, 255);
    GC_GX_Set_TexGen_Num(1);
    GC_GX_Set_Texture_Coord((gx_texcoord)0, 0, 60, (float (*)[3])0, 1);
    GC_GX_Set_TEV_Num(1);
    GC_GX_Set_TEV((gx_tev)25, 0);
    GC_GX_Set_Blender((gx_blender)1);
    GC_GX_Set_VtxFmt((gx_vtxfmt)3, 0, -1, -1);
    GC_GX_Set_CurrVtxDesc((gx_currvtxdesc)6);
    GC_GX_Set_Fog(0, 0.0f, 0.0f, 0.0f, 1.0f, 0);
}
