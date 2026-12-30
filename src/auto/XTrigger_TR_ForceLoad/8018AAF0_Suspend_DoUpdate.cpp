// @match Suspend_DoUpdate__21XTrigger_TR_ForceLoad
// 0x8018AAF0, 120 bytes: XTrigger_TR_ForceLoad::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_ForceLoad;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ForceLoad {
    long Suspend_DoUpdate(void);
    void DoForceLoad(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x1C];
    unsigned long m_84;
};
long XTrigger_TR_ForceLoad::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        m_84 &= 0x3FFFFFFF;
        DoForceLoad();
        return 2;
    }
    return 3;
}
