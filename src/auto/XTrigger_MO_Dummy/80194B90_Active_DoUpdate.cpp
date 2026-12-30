// @match Active_DoUpdate__17XTrigger_MO_Dummy
// 0x80194B90, 120 bytes: XTrigger_MO_Dummy::Active_DoUpdate(void)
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
    virtual void DeleteItem(void);
};
struct XTrigger_MO_Dummy : XTrigger_MO_Dummy_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_MO_Dummy::Active_DoUpdate(void) {
    float l8;
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 != 0 || ((XTrigger *)this)->CheckDistance(&l8) == 0) {
        DeleteItem();
        return 1;
    }
    return 3;
}
