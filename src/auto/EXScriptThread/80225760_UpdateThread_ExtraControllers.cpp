// @match UpdateThread_ExtraControllers__14EXScriptThreadRP27EXGeoScriptControllerHeaderRP18EXScriptControllerfUl
// 0x80225760, 512 bytes: EXScriptThread::UpdateThread_ExtraControllers(EXGeoScriptControllerHeader *&, EXScriptController *&, float, unsigned long)
struct EXGeoScriptControllerHeader;
struct EXScriptController;
struct EXScriptThread;
struct S_v1;
struct EXScriptThread {
    void UpdateThread_ExtraControllers(EXGeoScriptControllerHeader *&, EXScriptController *&, float, unsigned long);
    void UpdateThread_ScreenFadeController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_LightSetController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_VertexSetController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_TextureSwapController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_TextureAnimController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_AnimDepthController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    void UpdateThread_LightRadiusController(EXGeoScriptControllerHeader *&, EXScriptController *&, float);
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v1 {
    short m_0;
};
void EXScriptThread::UpdateThread_ExtraControllers(EXGeoScriptControllerHeader *&a1, EXScriptController *&a2, float a3, unsigned long a4) {
    S_v1 *v1;
    unsigned long v2;
    if ((a4 & 256)) {
        if ((m_1C & 256)) {
            UpdateThread_ScreenFadeController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
    }
    if ((a4 & 512)) {
        if ((m_1C & 512)) {
            UpdateThread_LightSetController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
    }
    if ((a4 & 1024)) {
        if ((m_1C & 1024)) {
            UpdateThread_VertexSetController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
    }
    if ((a4 & 2048)) {
        v1 = (S_v1 *)(*(unsigned long *)(char *)&a1 + 2);
        v2 = *(unsigned long *)((char *)v1 + v1->m_0);
        if ((m_1C & 2048)) {
            UpdateThread_TextureSwapController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + (v2 << 3);
    }
    if ((a4 & 4096)) {
        if ((m_1C & 4096)) {
            UpdateThread_TextureAnimController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
    }
    if ((a4 & 8192)) {
        if ((m_1C & 8192)) {
            UpdateThread_AnimDepthController(a1, a2, a3);
        }
        *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
        *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
    }
    if ((a4 & 16384) == 0) {
        return;
    }
    if ((m_1C & 16384)) {
        UpdateThread_LightRadiusController(a1, a2, a3);
    }
    *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + 8;
    *(unsigned long *)(char *)&a2 = *(unsigned long *)(char *)&a2 + 8;
}
