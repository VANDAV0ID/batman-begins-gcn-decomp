// @match RenderLightFlares__9EXItemEnv
// 0x80231B40, 36 bytes: EXItemEnv::RenderLightFlares(void)
struct EXItemEnv;
struct EXLightFlareManager;
struct EXItemEnv {
    void RenderLightFlares(void);
    char pad_0[0x84];
    EXLightFlareManager *m_84;
};
struct EXLightFlareManager {
    void RenderAllLightFlares(void);
};
void EXItemEnv::RenderLightFlares(void) {
    m_84->RenderAllLightFlares();
}
