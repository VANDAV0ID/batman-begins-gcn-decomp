// @match Gamecube_BeforeRender__Fv
// 0x802B4950, 108 bytes: Gamecube_BeforeRender(void)
struct tv_screen;
struct tv_screen {
    long m_0[2];
};
void GC_VM_Set_TV_Format(tv_screen *);
extern "C" long VIGetNextField(void);
void GC_GX_Set_Viewport(float, float, float, float, long, bool);
extern "C" unsigned char GC_Current_Gamma;
extern "C" void GXSetDispCopyGamma(long);
extern "C" void GXInvalidateVtxCache(void);
extern "C" void GXInvalidateTexAll(void);
extern "C" char lbl_80353A80[];
void Gamecube_BeforeRender(void) {
    tv_screen l8;
    GC_VM_Set_TV_Format(&l8);
    GC_GX_Set_Viewport(0.0f, 0.0f, 6.4e+02f, 4.8e+02f, VIGetNextField(), 0);
    GXSetDispCopyGamma(((unsigned long *)lbl_80353A80)[GC_Current_Gamma]);
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
}
