// @match Active_DoUpdate__18XTrigger_OB_Pickup
// 0x80191A58, 324 bytes: XTrigger_OB_Pickup::Active_DoUpdate(void)
struct XObjectives;
struct XTrigger;
struct XTrigger_OB_Pickup;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
struct XTrigger {
    void DoUpdateLighting(signed char);
    void SetDistanceFade(float);
    long CheckDistance(float *);
};
struct XTrigger_OB_Pickup_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void DeleteItem(void);
};
struct XTrigger_OB_Pickup : XTrigger_OB_Pickup_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x18];
    unsigned long m_80;
    unsigned long m_84;
    char pad_88[0x7C];
    unsigned long m_104;
};
extern "C" XObjectives gPlayerObjectives;
long XTrigger_OB_Pickup::Active_DoUpdate(void) {
    float l8;
    long v1;
    long v2;
    unsigned long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    if (m_104) {
        v1 = 1;
        if ((m_64 & 64) == 0) {
            v1 = 0;
        }
        if (v1) {
            ((XTrigger *)this)->DoUpdateLighting(0);
        }
    }
    v2 = 1;
    if ((m_64 & 1) == 0) {
        v2 = 0;
    }
    if (v2 == 0 && ((XTrigger *)this)->CheckDistance(&l8) != 0) {
        ((XTrigger *)this)->SetDistanceFade(l8);
        v3 = m_84;
        v4 = 1;
        if ((v3 & 0x80000000) == 0) {
            v4 = 0;
        }
        if (v4 == 0) {
            goto L21;
        }
        v5 = m_80;
        m_84 = v3 & 0xBFFFFFFF;
        v6 = 0;
        if ((v5 & 0xFFFF0000) == 0x42000000 && (unsigned short)v5 != 0) {
            v6 = v5;
        }
        if (v6) {
            v7 = m_80;
            v8 = 0;
            if ((v7 & 0xFFFF0000) == 0x42000000 && (unsigned short)v7 != 0) {
                v8 = v7;
            }
            gPlayerObjectives.SetObjective(v8, 2);
        }
    }
    DeleteItem();
    return 1;
L21:;
    return 3;
}
