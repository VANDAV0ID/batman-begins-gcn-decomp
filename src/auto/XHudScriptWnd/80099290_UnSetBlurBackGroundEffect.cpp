// @match UnSetBlurBackGroundEffect__13XHudScriptWnd
// 0x80099290, 116 bytes: XHudScriptWnd::UnSetBlurBackGroundEffect(void)
struct XEffectSnapshot;
struct XFSEffects;
struct XHudScriptWnd;
struct cRacingManager;
struct XFSEffects {
    void RestoreSnapShot(XEffectSnapshot &);
    void SetFocusBlurFrom(float, int, float);
    long m_0[4];
};
struct XHudScriptWnd {
    void UnSetBlurBackGroundEffect(void);
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
    void PauseOff(void);
};
extern "C" XFSEffects gFSEffects;
extern "C" char gPauseMenuEffectsSnapShot[];
extern "C" char theApp[];
void XHudScriptWnd::UnSetBlurBackGroundEffect(void) {
    cRacingManager *v1;
    gFSEffects.RestoreSnapShot(*(XEffectSnapshot *)gPauseMenuEffectsSnapShot);
    v1 = (cRacingManager *)cRacingManager::gp_RacingManager;
    if (v1) {
        v1->PauseOff();
    }
    *(float *)(theApp + 284) = 0.33333334f;
    gFSEffects.SetFocusBlurFrom(0.0001f, 16, 8.0f);
}
