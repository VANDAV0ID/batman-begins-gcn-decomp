// @match Nitro_Flash__10XRACINGHUD
// 0x80055D10, 56 bytes: XRACINGHUD::Nitro_Flash(void)
struct S_v1;
struct XCtrlRACNitro;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7084];
    unsigned long m_7084;
};
struct XCtrlRACNitro {
    void DoGlow(void);
};
struct XRACINGHUD {
    static void Nitro_Flash(void);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Nitro_Flash(void) {
    S_v1 *v1;
    XCtrlRACNitro *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlRACNitro *)v1->m_7084;
    if (v2 == 0) {
        return;
    }
    v2->DoGlow();
}
