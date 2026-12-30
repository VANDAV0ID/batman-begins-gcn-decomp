// @match RemoveLightFlare__C9EXItemEnvP12EXLightFlare
// 0x80231AF8, 36 bytes: EXItemEnv::RemoveLightFlare(EXLightFlare *) const
struct EXItemEnv;
struct EXLightFlare;
struct EXLightFlareManager;
struct EXItemEnv {
    void RemoveLightFlare(EXLightFlare *) const;
    char pad_0[0x84];
    EXLightFlareManager *m_84;
};
struct EXLightFlareManager {
    void RemoveLightFlare(EXLightFlare *) const;
};
void EXItemEnv::RemoveLightFlare(EXLightFlare *a1) const {
    m_84->RemoveLightFlare(a1);
}
