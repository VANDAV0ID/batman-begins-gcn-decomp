// @match Suspend_DoUpdate__17XTrigger_TR_Timer
// 0x80183DE4, 144 bytes: XTrigger_TR_Timer::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_Timer;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_Timer {
    long Suspend_DoUpdate(void);
    void ResetTimer(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x1C];
    unsigned long m_84;
};
long XTrigger_TR_Timer::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_84 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    if (IsSet(m_64, 1)) {
        return 3;
    }
    if (((XTrigger *)this)->CheckDistance(0) == 0) {
        return 3;
    }
    ResetTimer();
    return 2;
}
