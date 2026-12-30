// @match DeleteItem__21XTrigger_FX_LensFlare
// 0x8019CDC4, 72 bytes: XTrigger_FX_LensFlare::DeleteItem(void)
struct EXItemEnv;
struct EXLightFlare;
struct XTrigger_FX_LensFlare;
struct EXItemEnv {
    void RemoveLightFlare(EXLightFlare *) const;
};
struct XTrigger_FX_LensFlare {
    void DeleteItem(void);
    char pad_0[0xA4];
    unsigned long m_A4;
};
extern "C" char gTheItemEnv[];
void XTrigger_FX_LensFlare::DeleteItem(void) {
    EXLightFlare *v1;
    v1 = (EXLightFlare *)m_A4;
    if (v1 == 0) {
        return;
    }
    ((EXItemEnv *)gTheItemEnv)->RemoveLightFlare(v1);
    m_A4 = 0;
}
