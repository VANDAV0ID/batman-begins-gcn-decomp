// @match _._17XTrigger_Phs_Wind
// 0x8019DDB0, 84 bytes: XTrigger_Phs_Wind::~XTrigger_Phs_Wind(void)
struct XEnvironment;
struct XTrigger;
struct XTrigger_Phs_Wind;
struct XEnvironment {
    static void Static_RemoveWindModifier(long);
};
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_Wind : XTrigger {
    ~XTrigger_Phs_Wind(void);
    virtual void vf_00C(void);
    char pad_C[0x124];
    unsigned long m_130;
};
XTrigger_Phs_Wind::~XTrigger_Phs_Wind(void) {
    unsigned long v1;
    v1 = m_130;
    if (v1 != -1) {
        XEnvironment::Static_RemoveWindModifier(v1);
    }
}
