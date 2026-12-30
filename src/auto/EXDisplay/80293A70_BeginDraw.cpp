// @match BeginDraw__9EXDisplay
// 0x80293A70, 68 bytes: EXDisplay::BeginDraw(void)
struct EXBaseDisplay;
struct EXDisplay;
struct EXBaseDisplay {
    static float ms_TintRed;
    static float ms_TintGreen;
    static float ms_TintBlue;
};
struct EXDisplay {
    long BeginDraw(void);
};
void Gamecube_BeforeRender(void);
void GC_GX_Reset_RenderStates(void);
void GC_GXP_Set_Tint(float, float, float);
extern "C" unsigned char GC_GXPA_Delayed_ON;
long EXDisplay::BeginDraw(void) {
    if (GC_GXPA_Delayed_ON == 0) {
        Gamecube_BeforeRender();
        GC_GX_Reset_RenderStates();
    }
    GC_GXP_Set_Tint(EXBaseDisplay::ms_TintRed, EXBaseDisplay::ms_TintGreen, EXBaseDisplay::ms_TintBlue);
    return 1;
}
