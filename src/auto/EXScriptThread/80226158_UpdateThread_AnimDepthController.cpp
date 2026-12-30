// @match UpdateThread_AnimDepthController__14EXScriptThreadRP27EXGeoScriptControllerHeaderRP18EXScriptControllerf
// 0x80226158, 112 bytes: EXScriptThread::UpdateThread_AnimDepthController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)
struct EXGeoScriptControllerHeader;
struct EXItemAnimator;
struct EXScriptController;
struct EXScriptThread;
struct S_v1;
struct EXScriptController {
    static long UpdateThread_FloatController(EXGeoScriptControllerHeader *, EXScriptController *, float, float *, int);
};
struct EXScriptThread {
    void UpdateThread_AnimDepthController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    static void UpdateThread_AnimDepthController_Func(EXItemAnimator *, void *);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x10];
    unsigned long m_1C;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(char *, char *);
};
struct S_v1 : S_v1_base {
};
void EXScriptThread::UpdateThread_AnimDepthController(EXGeoScriptControllerHeader *&a1, EXScriptController *&a2, float a3) {
    float l8[4];
    S_v1 *v1;
    if (EXScriptController::UpdateThread_FloatController((EXGeoScriptControllerHeader *)*(unsigned long *)(char *)&a1, (EXScriptController *)*(unsigned long *)(char *)&a2, a3, l8, 3)) {
        m_1C &= -8193;
    }
    v1 = (S_v1 *)m_8;
    v1->vf_060((char *)(char *)EXScriptThread::UpdateThread_AnimDepthController_Func, (char *)l8);
}
