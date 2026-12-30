// @match GC_QD_Set_Pcl_Render_States__FUlUl
// 0x802A1850, 348 bytes: GC_QD_Set_Pcl_Render_States(unsigned long, unsigned long)
enum _GXCompare { _GXCompare_0 };
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_blender { gx_blender_0 };
enum gx_color_channel { gx_color_channel_0 };
enum gx_culling { gx_culling_0 };
enum gx_currvtxdesc { gx_currvtxdesc_0 };
enum gx_tev { gx_tev_0 };
enum gx_texcoord { gx_texcoord_0 };
enum gx_vtxfmt { gx_vtxfmt_0 };
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Set_TEV_Num(unsigned char);
void GC_GX_Set_TexGen_Num(unsigned char);
void GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool);
void GC_GX_Set_Culling(gx_culling);
void GC_GX_Set_Blender(gx_blender);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
void GC_GX_Set_NumIndStages(signed char);
void GC_GX_Set_IndStage_Off(signed char);
void GC_GX_Set_ZBuffer(unsigned char, unsigned char, _GXCompare);
void GC_GX_Set_Fog(bool, float, float, float, float, unsigned long);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
void GC_GX_Set_CurrVtxDesc(gx_currvtxdesc);
void GC_GX_Set_VtxFmt(gx_vtxfmt, unsigned char, signed char, signed char);
extern "C" unsigned char GC_PCL_Debug_Render;
void GC_QD_Set_Pcl_Render_States(unsigned long a1, unsigned long a2) {
    if (GC_PCL_Debug_Render) {
        GC_GX_Set_TEV((gx_tev)26, 0);
    } else {
        GC_GX_Set_TEV((gx_tev)25, 0);
    }
    GC_GX_Set_TEV_Num(1);
    GC_GX_Set_TexGen_Num(1);
    GC_GX_Set_Texture_Coord((gx_texcoord)0, 0, 60, (float (*)[3])0, 1);
    GC_GX_Set_Culling((gx_culling)1);
    if (GC_PCL_Debug_Render == 0) {
        if ((a2 & 2048)) {
            GC_GX_Set_Blender((gx_blender)3);
            goto L9;
        }
        if ((a2 & 4096) == 0) {
            goto L8;
        }
    }
    GC_GX_Set_Blender((gx_blender)1);
    goto L9;
L8:;
    GC_GX_Set_Blender((gx_blender)2);
L9:;
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)1, 2);
    GC_GX_Set_NumIndStages(0);
    GC_GX_Set_IndStage_Off(1);
    GC_GX_Set_ZBuffer(1, 0, (_GXCompare)3);
    GC_GX_Set_Fog(0, 0.0f, 0.0f, 0.0f, 1.0f, 0);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)2, GC_Light_Masks[0]);
    GC_GX_Set_Material_Color(0, (unsigned char)(a1 >> 24), (unsigned char)((a1 >> 16) & 255), (unsigned char)((a1 >> 8) & 255), (unsigned char)a1);
    GC_GX_Set_CurrVtxDesc((gx_currvtxdesc)7);
    GC_GX_Set_VtxFmt((gx_vtxfmt)4, 0, -1, 8);
}
