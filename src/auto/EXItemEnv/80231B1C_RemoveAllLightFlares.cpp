// @match RemoveAllLightFlares__C9EXItemEnv
// 0x80231B1C, 36 bytes: EXItemEnv::RemoveAllLightFlares(void) const
struct EXItemEnv;
struct EXLightFlareManager;
struct EXItemEnv {
    void RemoveAllLightFlares(void) const;
    char pad_0[0x84];
    EXLightFlareManager *m_84;
};
struct EXLightFlareManager {
    void RemoveAllLightFlares(void);
};
void EXItemEnv::RemoveAllLightFlares(void) const {
    m_84->RemoveAllLightFlares();
}
