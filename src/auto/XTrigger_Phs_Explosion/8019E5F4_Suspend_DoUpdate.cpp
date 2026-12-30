// @match Suspend_DoUpdate__22XTrigger_Phs_Explosion
// 0x8019E5F4, 112 bytes: XTrigger_Phs_Explosion::Suspend_DoUpdate(void)
struct XTrigger_Phs_Explosion;
struct XTrigger_Phs_Explosion {
    long Suspend_DoUpdate(void);
    void DoExplosion(void);
    long IsPlayerCloseToTrigger(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0xC8];
    unsigned char m_130;
};
long XTrigger_Phs_Explosion::Suspend_DoUpdate(void) {
    long v1;
    if (m_130 != 0 && IsPlayerCloseToTrigger() != 0) {
        v1 = 1;
        if ((m_64 & 1) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            DoExplosion();
            return 2;
        }
    }
    return 3;
}
