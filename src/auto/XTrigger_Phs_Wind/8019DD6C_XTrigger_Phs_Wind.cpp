// @match __17XTrigger_Phs_Wind
// 0x8019DD6C, 68 bytes: XTrigger_Phs_Wind::XTrigger_Phs_Wind(void)
struct XTrigger;
struct XTrigger_Phs_Wind;
struct XTrigger {
    XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_Wind : XTrigger {
    XTrigger_Phs_Wind(void);
    virtual void vf_00C(void);
    char pad_C[0x124];
    unsigned long m_130;
};
XTrigger_Phs_Wind::XTrigger_Phs_Wind(void) {
    m_130 = -1;
}
