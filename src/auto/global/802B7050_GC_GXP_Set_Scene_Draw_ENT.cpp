// @match GC_GXP_Set_Scene_Draw_ENT__FP10gxp_windowP9gxp_scene
// 0x802B7050, 212 bytes: GC_GXP_Set_Scene_Draw_ENT(gxp_window *, gxp_scene *)
enum gc_aspect { gc_aspect_0 };
enum gx_indtev { gx_indtev_0 };
enum gx_indtexmtx_type { gx_indtexmtx_type_0 };
enum gx_proj_type { gx_proj_type_0 };
struct gxp_line;
struct gxp_scene;
struct gxp_window;
struct gxp_scene {
    unsigned long m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0xB8];
    unsigned short m_CC;
    char pad_CE[0x2];
    gxp_line *m_D0;
};
extern "C" void *pGXP_Engine_Cam_Mtx;
void GC_GX_Set_Projection_Mtx(gx_proj_type, float, float, float, float, float, float, gc_aspect);
void GC_GXP_Draw_Debug_Lines(gxp_line *, unsigned short);
void GX_Setup_Basic3DMode(void);
extern "C" float Fog_NearZ;
extern "C" float Fog_FarZ;
void GXP_Draw_Entities(gxp_window *, gxp_scene *);
void GC_GX_Set_IndTexMtx_INCOMPLETE(gx_indtexmtx_type, float *, float);
void GC_GX_Set_NumIndStages(signed char);
void GC_GX_Set_Tev_Indirect(gx_indtev, unsigned char, unsigned char);
void GC_GXP_Set_Scene_Draw_ENT(gxp_window *a1, gxp_scene *a2) {
    pGXP_Engine_Cam_Mtx = (void *)((char *)a2 + 116);
    GC_GX_Set_Projection_Mtx((gx_proj_type)a2->m_0, a2->m_4, a2->m_8, -1.0f, -1.0f, a2->m_C, a2->m_10, (gc_aspect)1);
    GC_GXP_Draw_Debug_Lines(a2->m_D0, a2->m_CC);
    GX_Setup_Basic3DMode();
    Fog_NearZ = a2->m_4;
    Fog_FarZ = a2->m_8;
    GXP_Draw_Entities(a1, a2);
    GC_GX_Set_IndTexMtx_INCOMPLETE((gx_indtexmtx_type)2, 0, 0.0f);
    GC_GX_Set_NumIndStages(0);
    GC_GX_Set_Tev_Indirect((gx_indtev)1, 0, 0);
    GC_GX_Set_Tev_Indirect((gx_indtev)1, 1, 1);
    GC_GX_Set_Tev_Indirect((gx_indtev)1, 2, 2);
}
