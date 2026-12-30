// @match Suspend_DoUpdate__23XTrigger_TR_ForceDeload
// 0x8018AD2C, 108 bytes: XTrigger_TR_ForceDeload::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_ForceDeload;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ForceDeload {
    long Suspend_DoUpdate(void);
    void DoForceDeload(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_ForceDeload::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        DoForceDeload();
        return 2;
    }
    return 3;
}
