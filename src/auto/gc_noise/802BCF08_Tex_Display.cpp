// @match Tex_Display__8gc_noisefffffff
// 0x802BCF08, 824 bytes: gc_noise::Tex_Display(float, float, float, float, float, float, float)
enum _GXTexFmt { _GXTexFmt_0 };
struct _GXTexObj;
enum _GXTexWrapMode { _GXTexWrapMode_0 };
struct gc_noise;
enum gx_blender { gx_blender_0 };
enum gx_tev { gx_tev_0 };
struct gc_noise {
    void Tex_Display(float, float, float, float, float, float, float);
    unsigned long m_0;
};
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" unsigned char GC_Modulate2;
void GC_GX_Set_TEV(gx_tev, unsigned char);
void GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *);
long EXRand(long);
extern "C" float GC_Noise_Tiling;
extern "C" unsigned char GC_Noise_Blender;
void GC_GX_Set_Blender(gx_blender);
extern "C" unsigned long GC_Noise_Color;
void GC_GX_Draw_2D_Quad4(float, float, float, float, unsigned long, float, float, float, float);
void gc_noise::Tex_Display(float a1, float a2, float a3, float a4, float a5, float a6, float a7) {
    short v1;
    short v2;
    unsigned short v3;
    unsigned short v4;
    float v5;
    float v6;
    float v7;
    float v8;
    unsigned char v9;
    if (m_0 == 0) {
        return;
    }
    GC_GX_Setup_2D_Mode(0, 0, 0);
    GC_GX_Set_Material_Color(0, 255, 255, 255, 255);
    GC_Modulate2 = 0;
    GC_GX_Set_TEV((gx_tev)25, 0);
    GC_Modulate2 = 1;
    GC_GX_Load_Texture(0, (void *)m_0, 128, 128, (_GXTexFmt)0, (_GXTexWrapMode)1, (_GXTexWrapMode)1, 1, 0);
    v1 = (short)(long)a1;
    v2 = (short)(long)a2;
    v3 = (unsigned short)(long)((float)(double)v1 + a3);
    v4 = (unsigned short)(long)((float)(double)v2 + a4);
    v5 = (float)(double)EXRand(128) * 0.0078125f;
    v6 = (float)(double)EXRand(128) * 0.0078125f;
    if (a6 == 1.0f) {
        v7 = v5 + GC_Noise_Tiling;
    } else {
        v7 = a6 * 0.0078125f + v5;
    }
    if (a7 == 1.0f) {
        v8 = v6 + GC_Noise_Tiling;
    } else {
        v8 = a7 * 0.0078125f + v6;
    }
    v9 = GC_Noise_Blender;
    switch (v9) {
    case 0:
        GC_GX_Set_Blender((gx_blender)2);
        break;
    case 1:
        GC_GX_Set_Blender((gx_blender)3);
        break;
    case 2:
        GC_GX_Set_Blender((gx_blender)1);
    }
    GC_GX_Draw_2D_Quad4((float)(double)v1, (float)(double)v2, (float)(double)(unsigned long)v3, (float)(double)(unsigned long)v4, GC_Noise_Color | (unsigned char)(long)(a5 / 2.5f * 255.0f), v5, v6, v7, v8);
}
