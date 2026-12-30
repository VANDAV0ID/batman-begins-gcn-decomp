// @match SetBlurBackGroundEffect__13XHudScriptWnd
// 0x800991C4, 204 bytes: XHudScriptWnd::SetBlurBackGroundEffect(void)
struct S_g_385C60;
struct XEffectSnapshot;
struct XFSEffects;
struct XHudScriptWnd;
struct cRacingManager;
struct S_g_385C60 {
    char pad_0[0x24];
    unsigned long m_24;
    float m_28;
};
struct XFSEffects {
    void TakeSnapShot(XEffectSnapshot &);
    void SetFocusBlur(float, int, float);
    void SetTriggerSlowMotion(float, float);
    long m_0[4];
};
struct XHudScriptWnd {
    void SetBlurBackGroundEffect(void);
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
    void PauseOn(void);
};
extern "C" S_g_385C60 gPauseMenuEffectsSnapShot;
extern "C" XFSEffects gFSEffects;
extern "C" char theApp[];
void XHudScriptWnd::SetBlurBackGroundEffect(void) {
    unsigned long v1;
    float v2;
    cRacingManager *v3;
    if (*(float *)(theApp + 284) > 0.0f) {
        v1 = gPauseMenuEffectsSnapShot.m_24;
        v2 = gPauseMenuEffectsSnapShot.m_28;
        gFSEffects.TakeSnapShot(*(XEffectSnapshot *)&gPauseMenuEffectsSnapShot);
        gPauseMenuEffectsSnapShot.m_24 = v1;
        gPauseMenuEffectsSnapShot.m_28 = v2;
    } else {
        gFSEffects.TakeSnapShot(*(XEffectSnapshot *)(char *)&gPauseMenuEffectsSnapShot);
    }
    v3 = (cRacingManager *)cRacingManager::gp_RacingManager;
    if (v3) {
        v3->PauseOn();
    }
    gFSEffects.SetFocusBlur(0.0001f, 16, 15.0f);
    gFSEffects.SetTriggerSlowMotion(1.0f, 0.0f);
}
