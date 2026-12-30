// @match NewLightFlare__9EXItemEnvR14EXGeoFlareData
// 0x80231AD4, 36 bytes: EXItemEnv::NewLightFlare(EXGeoFlareData &)
struct EXGeoFlareData;
struct EXItemEnv;
struct EXLightFlareManager;
struct EXItemEnv {
    void NewLightFlare(EXGeoFlareData &);
    char pad_0[0x84];
    EXLightFlareManager *m_84;
};
struct EXLightFlareManager {
    void NewLightFlare(EXGeoFlareData &);
};
void EXItemEnv::NewLightFlare(EXGeoFlareData &a1) {
    m_84->NewLightFlare(a1);
}
