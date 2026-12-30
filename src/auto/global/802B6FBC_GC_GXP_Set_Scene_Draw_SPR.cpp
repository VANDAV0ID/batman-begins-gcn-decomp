// @match GC_GXP_Set_Scene_Draw_SPR__FP10gxp_window
// 0x802B6FBC, 148 bytes: GC_GXP_Set_Scene_Draw_SPR(gxp_window *)
enum gx_color_channel { gx_color_channel_0 };
enum gx_tev { gx_tev_0 };
struct gxp_window;
struct gxp_window {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
extern "C" float LOD_Bias;
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_Scissor(float, float, float, float, bool);
void GC_GX_Set_TEV(gx_tev, unsigned char);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GXP_Draw_Sprites(gxp_window *);
extern "C" unsigned char GC_Draw_Sprites;
void GC_GXP_Set_Scene_Draw_SPR(gxp_window *a1) {
    if (GC_Draw_Sprites == 0) {
        return;
    }
    LOD_Bias = 0.0f;
    GC_GX_Setup_2D_Mode(0, 0, 1);
    GC_GX_Set_Scissor(a1->m_0, a1->m_4, a1->m_8, a1->m_C, 1);
    GC_GX_Set_TEV((gx_tev)25, 0);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)2, GC_Light_Masks[0]);
    GXP_Draw_Sprites(a1);
}
