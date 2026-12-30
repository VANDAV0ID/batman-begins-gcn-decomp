// @match Active_DoUpdate__19XTrigger_CO_UseItem
// 0x801983DC, 316 bytes: XTrigger_CO_UseItem::Active_DoUpdate(void)
struct S_at1;
struct S_v1;
struct S_v2;
struct XDatumCache;
struct XItem;
struct XTrigger;
struct XTrigger_CO_UseItem;
struct S_at1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XDatumCache {
    void ForceRefreshCollisionBoundDatum(XItem *);
    char pad_0[0x7D];
    unsigned char m_7D;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    void DoUpdateLighting(signed char);
    void SetDistanceFade(float);
    long CheckDistance(float *);
};
struct XTrigger_CO_UseItem_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void CheckContextTrigger(void);
};
struct XTrigger_CO_UseItem : XTrigger_CO_UseItem_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x10];
    float m_78;
    char pad_7C[0x88];
    unsigned long m_104;
    char pad_108[0x10];
    unsigned long m_118;
};
long XTrigger_CO_UseItem::Active_DoUpdate(void) {
    float l8;
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    XDatumCache *v5;
    long v6;
    long v7;
    v1 = (S_v1 *)m_118;
    if (v1 != 0 && v1->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    CheckContextTrigger();
    v2 = (S_v2 *)m_104;
    if (v2) {
        v3 = 1;
        v4 = v2->m_14C;
        if ((m_64 & 32) == 0) {
            v3 = 0;
        }
        if (v3) {
            v5 = (XDatumCache *)(v4 + 8);
            if (v5->m_7D == 0) {
                v5->ForceRefreshCollisionBoundDatum((XItem *)v2);
            }
        }
        if (m_104) {
            v6 = 1;
            if ((m_64 & 64) == 0) {
                v6 = 0;
            }
            if (v6) {
                ((XTrigger *)this)->DoUpdateLighting(0);
            }
        }
    }
    if (m_78 != 3.4028235e+38f) {
        v7 = 1;
        if ((m_64 & 1) == 0) {
            v7 = 0;
        }
        if (v7 != 0 || ((XTrigger *)this)->CheckDistance(&l8) == 0) {
            ((void (*)(char *))(*(S_at1 * *)((char *)this + 8))->m_1C)((char *)this);
            return 1;
        }
        ((XTrigger *)this)->SetDistanceFade(l8);
    }
    return 3;
}
