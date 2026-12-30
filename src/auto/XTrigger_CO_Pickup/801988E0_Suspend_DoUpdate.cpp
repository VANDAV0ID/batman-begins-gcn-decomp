// @match Suspend_DoUpdate__18XTrigger_CO_Pickup
// 0x801988E0, 72 bytes: XTrigger_CO_Pickup::Suspend_DoUpdate(void)
struct XTrigger_CO_Generic;
struct XTrigger_CO_Pickup;
struct XTrigger_CO_Generic {
    long Suspend_DoUpdate(void);
};
struct XTrigger_CO_Pickup {
    long Suspend_DoUpdate(void);
    char pad_0[0x88];
    unsigned long m_88;
};
long XTrigger_CO_Pickup::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_88 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    return ((XTrigger_CO_Generic *)this)->Suspend_DoUpdate();
}
