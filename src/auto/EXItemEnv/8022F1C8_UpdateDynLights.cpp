// @match UpdateDynLights__9EXItemEnv
// 0x8022F1C8, 96 bytes: EXItemEnv::UpdateDynLights(void)
struct EXBaseRenderEnv;
struct EXGeoComplexRefObject;
struct EXGeoMap;
struct EXItemEnv;
struct EXLightManager;
struct S_v2;
struct EXBaseRenderEnv {
    static unsigned long ms_pLightManager;
};
struct EXGeoComplexRefObject {
    long GeoMapHeader(void) const;
};
struct EXItemEnv {
    void UpdateDynLights(void);
    long GetMapItem(signed char) const;
    char pad_0[0x78];
    EXLightManager *m_78;
};
struct EXLightManager {
    void UpdateLightInMapZoneTable(EXGeoMap *);
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
void EXItemEnv::UpdateDynLights(void) {
    long v1;
    S_v2 *v2;
    EXGeoMap *v3;
    v1 = GetMapItem(-1);
    if (v1 == 0) {
        return;
    }
    EXBaseRenderEnv::ms_pLightManager = (long)m_78;
    v2 = (S_v2 *)((EXGeoComplexRefObject *)(v1 + 28))->GeoMapHeader();
    v3 = 0;
    if (v2) {
        v3 = (EXGeoMap *)v2->m_C;
    }
    m_78->UpdateLightInMapZoneTable(v3);
}
