// @match Active_DoUpdate__18XTrigger_OB_Static
// 0x80190EFC, 248 bytes: XTrigger_OB_Static::Active_DoUpdate(void)
struct S_v1;
struct XDatumCache;
struct XItem;
struct XTrigger;
struct XTrigger_OB_Static;
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XDatumCache {
    void ForceRefreshCollisionBoundDatum(XItem *);
    char pad_0[0x7D];
    unsigned char m_7D;
};
struct XTrigger {
    void DoUpdateLighting(signed char);
    void SetDistanceFade(float);
    long CheckDistance(float *);
};
struct XTrigger_OB_Static_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void DeleteItem(void);
};
struct XTrigger_OB_Static : XTrigger_OB_Static_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x9C];
    unsigned long m_104;
};
long XTrigger_OB_Static::Active_DoUpdate(void) {
    float l8;
    S_v1 *v1;
    long v2;
    unsigned long v3;
    XDatumCache *v4;
    long v5;
    long v6;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v2 = 1;
        v3 = v1->m_14C;
        if ((m_64 & 32) == 0) {
            v2 = 0;
        }
        if (v2) {
            v4 = (XDatumCache *)(v3 + 8);
            if (v4->m_7D == 0) {
                v4->ForceRefreshCollisionBoundDatum((XItem *)v1);
            }
        }
        if (m_104) {
            v5 = 1;
            if ((m_64 & 64) == 0) {
                v5 = 0;
            }
            if (v5) {
                ((XTrigger *)this)->DoUpdateLighting(0);
            }
        }
    }
    v6 = 1;
    if ((m_64 & 1) == 0) {
        v6 = 0;
    }
    if (v6 != 0 || ((XTrigger *)this)->CheckDistance(&l8) == 0) {
        DeleteItem();
        return 1;
    }
    ((XTrigger *)this)->SetDistanceFade(l8);
    return 3;
}
