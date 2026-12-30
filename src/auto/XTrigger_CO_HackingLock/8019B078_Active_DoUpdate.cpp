// @match Active_DoUpdate__23XTrigger_CO_HackingLock
// 0x8019B078, 124 bytes: XTrigger_CO_HackingLock::Active_DoUpdate(void)
struct S_v1;
struct S_v2;
struct S_v4;
struct XTrigger_CO_Generic;
struct XTrigger_CO_HackingLock;
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
};
struct S_v4 : S_v4_base {
};
struct XTrigger_CO_Generic {
    long Active_DoUpdate(void);
};
struct XTrigger_CO_HackingLock {
    void Active_DoUpdate(void);
    char pad_0[0x13C];
    unsigned long m_13C;
    unsigned long m_140[4];
};
void XTrigger_CO_HackingLock::Active_DoUpdate(void) {
    S_v1 *v1;
    S_v4 *v4;
    long v5;
    v1 = (S_v1 *)m_13C;
    if (v1) {
        v1->vf_030();
    }
    v5 = 0;
    while (v5 < 4) {
        v4 = (S_v4 *)m_140[v5];
        if (v4) {
            v4->vf_030();
        }
        v5 = v5 + 1;
    }
    ((XTrigger_CO_Generic *)this)->Active_DoUpdate();
}
