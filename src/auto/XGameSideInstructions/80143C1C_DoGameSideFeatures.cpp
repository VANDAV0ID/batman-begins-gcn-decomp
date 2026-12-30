// @match DoGameSideFeatures__21XGameSideInstructionsP16EXGameScriptMain
// 0x80143C1C, 240 bytes: XGameSideInstructions::DoGameSideFeatures(EXGameScriptMain *)
struct EXGameScriptMain;
struct S_v1;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
struct EXGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x18];
    XItemHandler_Enemy *m_8C;
    char pad_90[0x80];
    unsigned long m_110;
    unsigned char m_114;
    char pad_115[0x17];
    S_v1 *m_12C;
    char pad_130[0xA4];
    unsigned long m_1D4;
    char pad_1D8[0x1C];
    signed char m_1F4;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XGameSideInstructions {
    void DoGameSideFeatures(EXGameScriptMain *);
    long CheckEnemy(XTrigger *);
};
struct XItemHandler_Enemy {
    void EnableHeadTracking(signed char);
    char pad_0[0x570];
    unsigned long m_570;
};
struct XTrigger {
    long GameScriptCMD_GetDistanceToPlayer(void);
    long GameScriptCMD_FacingPlayer(float, float *);
};
extern "C" unsigned long gpCameraItem;
extern "C" unsigned long gpPlayerItem;
void XGameSideInstructions::DoGameSideFeatures(EXGameScriptMain *a1) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)gpCameraItem;
    if (v1) {
        a1->m_12C = (S_v1 *)v1->m_14C;
    } else {
        a1->m_12C = v1;
    }
    if (a1->m_8C == 0) {
        return;
    }
    if (CheckEnemy(a1->m_70) == 0) {
        return;
    }
    a1->m_8C->EnableHeadTracking(a1->m_1F4);
    if (a1->m_1D4 == 0) {
        return;
    }
    if (a1->m_1F4 == 0) {
        return;
    }
    v2 = a1->m_70->GameScriptCMD_GetDistanceToPlayer();
    a1->m_110 = v2;
    if (v2 < (long)a1->m_1D4) {
        a1->m_8C->m_570 = gpPlayerItem;
        if (a1->m_70->GameScriptCMD_FacingPlayer(7e+01f, 0)) {
            a1->m_114 = 1;
            return;
        }
        a1->m_8C->EnableHeadTracking(0);
        return;
    }
    a1->m_8C->EnableHeadTracking(0);
}
