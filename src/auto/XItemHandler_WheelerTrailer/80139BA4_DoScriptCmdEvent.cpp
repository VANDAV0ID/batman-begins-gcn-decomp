// @match DoScriptCmdEvent__27XItemHandler_WheelerTrailerP15GEOSCRIPT_EVENTP14EXItemAnimator
// 0x80139BA4, 320 bytes: XItemHandler_WheelerTrailer::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)
struct EXItemAnimator;
struct GEOSCRIPT_EVENT;
struct S_cRacingManager__gp_RacingManager;
struct S_cRacingManager__gp_RacingManager_30;
struct S_gpCameraItem;
struct S_v2;
struct S_v2_30;
struct S_v4;
struct XItem;
struct XItemHandler;
struct XItemHandler_Camera;
struct XItemHandler_WheelerTrailer;
struct cRacingManager;
struct GEOSCRIPT_EVENT {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_cRacingManager__gp_RacingManager {
    char pad_0[0x30];
    S_cRacingManager__gp_RacingManager_30 *m_30;
};
struct S_cRacingManager__gp_RacingManager_30 {
    char pad_0[0x5AC];
    unsigned char m_5AC;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v2 {
    char pad_0[0x30];
    S_v2_30 *m_30;
    char pad_34[0x20];
    unsigned long m_54;
};
struct S_v2_30 {
    char pad_0[0x590];
    unsigned long m_590;
};
struct S_v4 {
    XItem *m_0;
    char pad_4[0x5A8];
    unsigned char m_5AC;
};
struct XItemHandler {
    long DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *);
};
struct XItemHandler_Camera {
    void RemoveCrashItem(XItem *);
    void KillCrashCamera(signed char);
};
struct XItemHandler_WheelerTrailer {
    long DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *);
    long DoEvent_RacingCutSceneText(GEOSCRIPT_EVENT *, XItem *, signed char);
    char pad_0[0x3F8];
    unsigned long m_3F8;
};
struct cRacingManager {
    static S_cRacingManager__gp_RacingManager *gp_RacingManager;
    void TriggerSuccessFailCutscene(signed char, signed char);
};
extern "C" S_gpCameraItem *gpCameraItem;
long XItemHandler_WheelerTrailer::DoScriptCmdEvent(GEOSCRIPT_EVENT *a1, EXItemAnimator *a2) {
    unsigned long v1;
    S_v2 *v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = a1->m_C;
    switch (v1) {
    case 369098759:
        v2 = (S_v2 *)cRacingManager::gp_RacingManager;
        if (v2->m_54 != 3) {
            v3 = m_3F8;
            if ((long)v3 < (long)v2->m_30->m_590) {
                m_3F8 = v3 + 1;
                return 0;
            }
        }
    case 369098757:
        return 1;
    case 369098762:
        v4 = (S_v4 *)cRacingManager::gp_RacingManager->m_30;
        if (v4->m_5AC) {
            break;
        }
        gpCameraItem->m_14C->RemoveCrashItem(v4->m_0);
        gpCameraItem->m_14C->KillCrashCamera(0);
        ((cRacingManager *)cRacingManager::gp_RacingManager)->TriggerSuccessFailCutscene(1, 1);
        cRacingManager::gp_RacingManager->m_30->m_5AC = 1;
        break;
    case 369099097:
        return DoEvent_RacingCutSceneText(a1, 0, 0);
    }
    return ((XItemHandler *)this)->DoScriptCmdEvent(a1, a2);
}
