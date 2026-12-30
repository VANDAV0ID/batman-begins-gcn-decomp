// @match RemoveLightFlare__C19EXLightFlareManagerP12EXLightFlare
// 0x8023AD00, 12 bytes: EXLightFlareManager::RemoveLightFlare(EXLightFlare *) const
struct EXLightFlare;
struct EXLightFlareManager;
struct EXLightFlare {
    char pad_0[0xE6];
    unsigned char m_E6;
};
struct EXLightFlareManager {
    void RemoveLightFlare(EXLightFlare *) const;
};
void EXLightFlareManager::RemoveLightFlare(EXLightFlare *a1) const {
    a1->m_E6 = 0;
}
