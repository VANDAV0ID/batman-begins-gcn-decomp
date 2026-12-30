// @match SetDynLights__15EXBaseRenderEnvR11EXBoundsBox
// 0x80275ADC, 76 bytes: EXBaseRenderEnv::SetDynLights(EXBoundsBox &)
struct EXBaseRenderEnv;
struct EXBoundsBox;
struct EXLightManager;
struct EXBaseRenderEnv {
    static void SetDynLights(EXBoundsBox &);
    static unsigned long ms_pLightManager;
    static unsigned long ms_DynLightCount;
};
struct EXLightManager {
    void SetRenderEnvLights(EXBoundsBox &);
    char pad_0[0x10C0];
    unsigned long m_10C0;
};
void EXBaseRenderEnv::SetDynLights(EXBoundsBox &a1) {
    EXLightManager *v1;
    v1 = (EXLightManager *)EXBaseRenderEnv::ms_pLightManager;
    if (v1 != 0 && v1->m_10C0 != 0) {
        v1->SetRenderEnvLights(a1);
        return;
    }
    EXBaseRenderEnv::ms_DynLightCount = 0;
}
