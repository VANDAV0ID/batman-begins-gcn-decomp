// @match GC_Shadow_Set_RenderTex_Mode__Fb
// 0x802C6D04, 344 bytes: GC_Shadow_Set_RenderTex_Mode(bool)
enum _GXCompare { _GXCompare_0 };
enum gc_aspect { gc_aspect_0 };
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_blender { gx_blender_0 };
enum gx_color_channel { gx_color_channel_0 };
enum gx_colorbuffer_up { gx_colorbuffer_up_0 };
enum gx_culling { gx_culling_0 };
enum gx_proj_type { gx_proj_type_0 };
enum gx_tev { gx_tev_0 };
enum gx_texcoord { gx_texcoord_0 };
enum gx_zcomp { gx_zcomp_0 };
void GC_GX_Set_ColorBuffer_Up(gx_colorbuffer_up, gx_colorbuffer_up);
void GC_GX_Set_Blender(gx_blender);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
void GC_GX_Set_ZCompLoc(gx_zcomp);
void GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool);
void GC_GX_Set_TexGen_Num(unsigned char);
void GC_GX_Set_Culling(gx_culling);
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Set_TEV_Num(unsigned char);
void GC_GX_Set_Fog(bool, float, float, float, float, unsigned long);
extern "C" unsigned char GC_Shadow_Intensity;
void GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GC_GX_Set_ZBuffer(unsigned char, unsigned char, _GXCompare);
void GC_GX_Set_Viewport(float, float, float, float, long, bool);
void GC_GX_Set_Projection_Mtx(gx_proj_type, float, float, float, float, float, float, gc_aspect);
void GC_Shadow_Set_RenderTex_Mode(bool a1) {
    unsigned char v1;
    GC_GX_Set_ColorBuffer_Up((gx_colorbuffer_up)1, (gx_colorbuffer_up)0);
    if (a1) {
        GC_GX_Set_Blender((gx_blender)3);
    } else {
        GC_GX_Set_Blender((gx_blender)0);
    }
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)0, 255);
    GC_GX_Set_ZCompLoc((gx_zcomp)1);
    GC_GX_Set_Texture_Coord((gx_texcoord)0, 0, 60, (float (*)[3])0, 1);
    GC_GX_Set_TexGen_Num(1);
    GC_GX_Set_Culling((gx_culling)0);
    GC_GX_Set_TEV((gx_tev)16, 0);
    GC_GX_Set_TEV_Num(1);
    GC_GX_Set_Fog(0, 0.0f, 0.0f, 0.0f, 1.0f, 0);
    v1 = GC_Shadow_Intensity;
    GC_GX_Set_Material_Color(0, v1, v1, v1, 255);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)8, GC_Light_Masks[0]);
    GC_GX_Set_ZBuffer(1, 0, (_GXCompare)3);
    GC_GX_Set_Viewport(0.0f, 0.0f, 2.4e+02f, 2.4e+02f, -1, 0);
    GC_GX_Set_Projection_Mtx((gx_proj_type)0, 0.001f, 1e+03f, -1.0f, -1.0f, 6e+01f, 1.0f, (gc_aspect)2);
}
