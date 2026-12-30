// @match Active_DoUpdate__23XTrigger_TR_ForceDeload
// 0x8018ACD8, 84 bytes: XTrigger_TR_ForceDeload::Active_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_ForceDeload;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ForceDeload {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_ForceDeload::Active_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 != 0 || ((XTrigger *)this)->CheckDistance(0) == 0) {
        return 1;
    }
    return 3;
}
