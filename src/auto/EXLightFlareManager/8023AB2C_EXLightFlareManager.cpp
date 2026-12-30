// @match __19EXLightFlareManager
// 0x8023AB2C, 60 bytes: EXLightFlareManager::EXLightFlareManager(void)
struct EXLightFlareManager;
struct S_v2;
struct S_w2;
struct S_v2 {
    unsigned long m_0;
};
struct EXLightFlareManager {
    EXLightFlareManager(void);
    char pad_0[0x20];
    unsigned long m_20;
    virtual void vf_008(void);
};
EXLightFlareManager::EXLightFlareManager(void) {
    long v3;
    v3 = 7;
    while (v3 >= 0) {
        ((S_v2 *)((char *)((char *)this + 28) + -28))[v3].m_0 = 0;
        v3 = v3 + -1;
    }
    m_20 = 0;
}
