// @match Active_DoUpdate__27XTrigger_TR_RacingLevelJoin
// 0x8018B6C4, 116 bytes: XTrigger_TR_RacingLevelJoin::Active_DoUpdate(void)
struct S_v2;
struct XTrigger;
struct XTrigger_TR_RacingLevelJoin;
struct cRacingManager;
struct S_v2 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct XTrigger {
    long CheckDistance(unsigned long);
};
struct XTrigger_TR_RacingLevelJoin {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
long XTrigger_TR_RacingLevelJoin::Active_DoUpdate(void) {
    long v1;
    S_v2 *v2;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 1;
    }
    if (((XTrigger *)this)->CheckDistance(1) == 0) {
        return 1;
    }
    v2 = (S_v2 *)cRacingManager::gp_RacingManager;
    if (v2) {
        v2->m_154 = 10;
    }
    return 3;
}
