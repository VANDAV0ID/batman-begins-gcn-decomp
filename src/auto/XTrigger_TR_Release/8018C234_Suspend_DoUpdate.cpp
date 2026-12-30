// @match Suspend_DoUpdate__19XTrigger_TR_Release
// 0x8018C234, 156 bytes: XTrigger_TR_Release::Suspend_DoUpdate(void)
struct S_v2;
struct XTrigger;
struct XTrigger_TR_Release;
struct S_v2 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_Release_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(void);
};
struct XTrigger_TR_Release : XTrigger_TR_Release_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_TR_Release::Suspend_DoUpdate(void) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    long v4;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        v2 = (S_v2 *)vf_020();
        if (v2) {
            v3 = v2->m_68;
            v4 = 1;
            if ((v3 & 0x40000) == 0) {
                v4 = 0;
            }
            if (v4) {
                v2->m_68 = v3 | 0x80000;
            }
        }
    }
    return 3;
}
