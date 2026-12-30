// @match GX_Setup_Basic3DMode__Fv
// 0x802B6554, 184 bytes: GX_Setup_Basic3DMode(void)
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_blender { gx_blender_0 };
enum gx_color_channel { gx_color_channel_0 };
enum gx_colorbuffer_up { gx_colorbuffer_up_0 };
enum gx_culling { gx_culling_0 };
enum gx_tev { gx_tev_0 };
enum gx_texcoord { gx_texcoord_0 };
enum gx_zcomp { gx_zcomp_0 };
void GC_GX_Set_ColorBuffer_Up(gx_colorbuffer_up, gx_colorbuffer_up);
void GC_GX_Set_Blender(gx_blender);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
void GC_GX_Set_ZCompLoc(gx_zcomp);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool);
void GC_GX_Set_TexGen_Num(unsigned char);
void GC_GX_Set_Culling(gx_culling);
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Set_TEV_Num(unsigned char);
void GC_GX_Set_NumIndStages(signed char);
void GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
void GX_Setup_Basic3DMode(void) {
    GC_GX_Set_ColorBuffer_Up((gx_colorbuffer_up)1, (gx_colorbuffer_up)0);
    GC_GX_Set_Blender((gx_blender)0);
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)0, 255);
    GC_GX_Set_ZCompLoc((gx_zcomp)1);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)4, GC_Light_Masks[0]);
    GC_GX_Set_Texture_Coord((gx_texcoord)0, 0, 60, (float (*)[3])0, 1);
    GC_GX_Set_TexGen_Num(1);
    GC_GX_Set_Culling((gx_culling)1);
    GC_GX_Set_TEV((gx_tev)0, 0);
    GC_GX_Set_TEV_Num(1);
    GC_GX_Set_NumIndStages(0);
    GC_GX_Set_Material_Color(0, 255, 255, 255, 255);
}
