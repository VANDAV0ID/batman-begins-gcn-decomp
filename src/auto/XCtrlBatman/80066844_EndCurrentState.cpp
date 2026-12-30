// @match EndCurrentState__11XCtrlBatman
// 0x80066844, 128 bytes: XCtrlBatman::EndCurrentState(void)
struct XApp;
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlRacingApp;
struct XHUD;
struct XHudSnapShot;
struct XSFlash;
struct XApp {
    long IsRacingLevel(unsigned long);
};
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlBatman {
    void EndCurrentState(void);
    char pad_0[0x78B0];
    unsigned long m_78B0;
};
struct XCtrlRacingApp {
    void SetRacingHudToCutscene(signed char);
};
struct XHUD {
    static void Hud_ApplyHudSnapShot(XHudSnapShot &);
};
struct XSFlash {
    static void DisableFlash(void);
};
extern "C" char theApp[];
void XCtrlBatman::EndCurrentState(void) {
    unsigned long v1;
    v1 = m_78B0;
    if ((long)v1 < 0) {
        return;
    }
    if ((long)v1 <= 4) {
        return;
    }
    if (v1 != 5) {
        return;
    }
    XHUD::Hud_ApplyHudSnapShot(*(XHudSnapShot *)((char *)this + 30904));
    XSFlash::DisableFlash();
    ((XCtrlBase *)((char *)this + 30496))->SetCtrlFlag(0);
    if (((XApp *)theApp)->IsRacingLevel(0) == 0) {
        return;
    }
    ((XCtrlRacingApp *)((char *)this + 28168))->SetRacingHudToCutscene(0);
}
