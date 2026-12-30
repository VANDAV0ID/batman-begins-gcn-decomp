// @match Suspend_DoUpdate__22XTrigger_TR_CoverPoint
// 0x80188D04, 68 bytes: XTrigger_TR_CoverPoint::Suspend_DoUpdate(void)
struct XTrigger_TR_CoverPoint;
struct XTrigger_TR_CoverPoint {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x28];
    float m_90;
};
long XTrigger_TR_CoverPoint::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    if (m_90 == 0.0f) {
        return 3;
    }
    return 2;
}
