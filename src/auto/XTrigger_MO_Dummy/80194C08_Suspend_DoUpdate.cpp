// @match Suspend_DoUpdate__17XTrigger_MO_Dummy
// 0x80194C08, 120 bytes: XTrigger_MO_Dummy::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_MO_Dummy;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_MO_Dummy_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_MO_Dummy : XTrigger_MO_Dummy_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_MO_Dummy::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        CreateObject();
        return 2;
    }
    return 3;
}
