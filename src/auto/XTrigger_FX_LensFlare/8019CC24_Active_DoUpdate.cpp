// @match Active_DoUpdate__21XTrigger_FX_LensFlare
// 0x8019CC24, 132 bytes: XTrigger_FX_LensFlare::Active_DoUpdate(void)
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
    virtual void DeleteItem(void);
};
struct XTrigger_FX_LensFlare : XTrigger_FX_LensFlare_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_FX_LensFlare::Active_DoUpdate(void) {
    float l8;
    long v1;
    v1 = 1;
    l8 = 0.0f;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 != 0 || ((XTrigger *)this)->CheckDistance(&l8) == 0) {
        DeleteItem();
        return 1;
    }
    return 3;
}
