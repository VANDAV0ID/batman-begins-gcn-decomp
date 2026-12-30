// @match Suspend_DoUpdate__27XTrigger_TR_RacingLevelJoin
// 0x8018B66C, 88 bytes: XTrigger_TR_RacingLevelJoin::Suspend_DoUpdate(void)
struct S_v1;
struct XTrigger;
struct XTrigger_TR_RacingLevelJoin;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct XTrigger {
    long CheckDistance(unsigned long);
};
struct XTrigger_TR_RacingLevelJoin {
    long Suspend_DoUpdate(void);
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
long XTrigger_TR_RacingLevelJoin::Suspend_DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    if (((XTrigger *)this)->CheckDistance(1)) {
        return 2;
    }
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1) {
        v2 = v1->m_154;
        if (v2) {
            v1->m_154 = v2 + -1;
        }
    }
    return 3;
}
