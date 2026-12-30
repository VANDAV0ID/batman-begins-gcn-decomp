// @match Dark_Screen__FUl
// 0x802BA514, 200 bytes: Dark_Screen(unsigned long)
struct S_l8;
enum gx_alpha_cmp { gx_alpha_cmp_0 };
enum gx_color_channel { gx_color_channel_0 };
enum gx_tev { gx_tev_0 };
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Set_TEV_Num(unsigned char);
extern "C" unsigned long GC_Light_Masks[];
void GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int);
void GC_GX_Set_Alpha_Cmp(gx_alpha_cmp, unsigned char);
void GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
void GC_GX_Draw_2D_Quad2(float, float, float, float, unsigned long);
void Dark_Screen(unsigned long a1) {
    S_l8 l8;
    GC_GX_Setup_2D_Mode(640, 480, 0);
    GC_GX_Set_TEV((gx_tev)16, 0);
    GC_GX_Set_TEV_Num(1);
    GC_GX_Set_ColorChannel(0, 1, (gx_color_channel)8, GC_Light_Masks[0]);
    GC_GX_Set_Alpha_Cmp((gx_alpha_cmp)0, 255);
    GC_GX_Set_Material_Color(0, (unsigned char)(a1 >> 24), (unsigned char)((a1 >> 16) & 255), (unsigned char)((a1 >> 8) & 255), (unsigned char)a1);
    l8.m_0 = 0.0f;
    l8.m_4 = 0.0f;
    l8.m_8 = 6.4e+02f;
    l8.m_C = 512.0f;
    GC_GX_Draw_2D_Quad2(0.0f, 0.0f, 6.4e+02f, 512.0f, 0);
}
