// @match Active_DoUpdate__26XTrigger_TR_DistanceAction
// 0x80184424, 80 bytes: XTrigger_TR_DistanceAction::Active_DoUpdate(void)
struct XTrigger_TR_Distance;
struct XTrigger_TR_DistanceAction;
struct XTrigger_TR_Distance {
    long Active_DoUpdate(void);
};
struct XTrigger_TR_DistanceAction {
    long Active_DoUpdate(void);
    void DoDistanceEffects(void);
    char pad_0[0x88];
    unsigned long m_88;
};
long XTrigger_TR_DistanceAction::Active_DoUpdate(void) {
    long v1;
    v1 = ((XTrigger_TR_Distance *)this)->Active_DoUpdate();
    if (v1 == 3 && m_88 != 0) {
        DoDistanceEffects();
    }
    return v1;
}
