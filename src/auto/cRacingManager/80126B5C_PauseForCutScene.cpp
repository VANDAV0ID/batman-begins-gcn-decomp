// @match PauseForCutScene__14cRacingManagerSc
// 0x80126B5C, 184 bytes: cRacingManager::PauseForCutScene(signed char)
struct S_v2;
struct S_v3;
struct XItemHandler_Batmobile;
struct cRacingManager;
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3 {
    char pad_0[0x91C];
    unsigned long m_91C;
};
struct XItemHandler_Batmobile {
    void DoScrollyTexture(signed char);
};
struct cRacingManager {
    void PauseForCutScene(signed char);
    void TurnOffExpansionBlur(void);
    void HideAll(void);
    void UnHideAll(signed char);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0xE0];
    signed char m_118;
};
extern "C" unsigned long gpCameraItem;
extern "C" unsigned long InvisibleCar;
void cRacingManager::PauseForCutScene(signed char a1) {
    XItemHandler_Batmobile *v1;
    S_v2 *v2;
    S_v3 *v3;
    if (m_118 != a1) {
        if (a1) {
            TurnOffExpansionBlur();
            HideAll();
            v1 = (XItemHandler_Batmobile *)m_34;
            if (v1 == 0) {
                goto L11;
            }
            v1->DoScrollyTexture(1);
        } else {
            v2 = (S_v2 *)gpCameraItem;
            v3 = 0;
            if (v2) {
                v3 = (S_v3 *)v2->m_14C;
            }
            if (v3 != 0 && v3->m_91C == 9) {
                UnHideAll(0);
            } else {
                UnHideAll(1);
            }
            InvisibleCar = -1;
        }
    }
L11:;
    m_118 = a1;
}
