// @match Active_DoUpdate__21XTrigger_TR_ForceLoad
// 0x8018AA80, 112 bytes: XTrigger_TR_ForceLoad::Active_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_ForceLoad;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ForceLoad {
    long Active_DoUpdate(void);
    long DoForceLoad(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_ForceLoad::Active_DoUpdate(void) {
    long v1;
    long v2;
    long v3;
    v1 = DoForceLoad();
    if (v1) {
        v2 = 1;
        if ((m_64 & 1) == 0) {
            v2 = 0;
        }
        if (v2 == 0) {
            v3 = ((XTrigger *)this)->CheckDistance(0);
            if (v3) {
                goto L6;
            }
        }
        return 1;
    }
L6:;
    return 3;
}
