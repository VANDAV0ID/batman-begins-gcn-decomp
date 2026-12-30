// @match Active_DoUpdate__28XTrigger_TR_PreloadFinalHits
// 0x8018CE90, 80 bytes: XTrigger_TR_PreloadFinalHits::Active_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_PreloadFinalHits;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_PreloadFinalHits {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_PreloadFinalHits::Active_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) == 0) {
        return 1;
    }
    return 3;
}
