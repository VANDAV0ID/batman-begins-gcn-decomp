// @match Suspend_DoUpdate__21XTrigger_FX_LensFlare
// 0x8019CCA8, 132 bytes: XTrigger_FX_LensFlare::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_FX_LensFlare;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_FX_LensFlare_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_FX_LensFlare : XTrigger_FX_LensFlare_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_FX_LensFlare::Suspend_DoUpdate(void) {
    float l8;
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        l8 = 0.0f;
        if (((XTrigger *)this)->CheckDistance(&l8)) {
            goto L5;
        }
    }
    return 3;
L5:;
    CreateObject();
    return 2;
}
