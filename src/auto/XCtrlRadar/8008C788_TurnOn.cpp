// @match TurnOn__10XCtrlRadar
// 0x8008C788, 112 bytes: XCtrlRadar::TurnOn(void)
struct XApp;
struct XCtrlBase;
struct XCtrlRadar;
struct XApp {
    long IsRacingLevel(unsigned long);
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlRadar {
    void TurnOn(void);
    void ClearReactions(void);
    char pad_0[0x540];
    signed char m_540;
    char pad_541[0xB3];
    unsigned long m_5F4;
};
extern "C" unsigned long gCurrentMap_GeoHash;
extern "C" char theApp[];
void XCtrlRadar::TurnOn(void) {
    signed char v1;
    if (((XApp *)theApp)->IsRacingLevel(gCurrentMap_GeoHash)) {
        return;
    }
    v1 = m_540;
    if (v1) {
        return;
    }
    ((XCtrlBase *)this)->ClearCtrlFlag(0);
    m_5F4 = v1;
    m_540 = 1;
    ClearReactions();
}
