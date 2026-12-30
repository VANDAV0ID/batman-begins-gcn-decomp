// @match Suspend_DoUpdate__20XTrigger_OB_Cutscene
// 0x80192350, 104 bytes: XTrigger_OB_Cutscene::Suspend_DoUpdate(void)
struct S_v1;
struct XTrigger;
struct XTrigger_OB_Cutscene;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x13C];
    unsigned char m_13C;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_OB_Cutscene {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
long XTrigger_OB_Cutscene::Suspend_DoUpdate(void) {
    float l8;
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1 == 0 || v1->m_13C == 0) {
        v2 = 1;
        if ((m_64 & 1) == 0) {
            v2 = 0;
        }
        if (v2 == 0 && ((XTrigger *)this)->CheckDistance(&l8) != 0) {
            return 2;
        }
    }
    return 3;
}
