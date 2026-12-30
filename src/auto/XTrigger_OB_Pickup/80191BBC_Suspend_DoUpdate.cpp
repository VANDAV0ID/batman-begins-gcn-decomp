// @match Suspend_DoUpdate__18XTrigger_OB_Pickup
// 0x80191BBC, 248 bytes: XTrigger_OB_Pickup::Suspend_DoUpdate(void)
struct S_v1;
struct XTrigger;
struct XTrigger_OB_Pickup;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x13C];
    unsigned char m_13C;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_OB_Pickup_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_OB_Pickup : XTrigger_OB_Pickup_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x1C];
    unsigned long m_84;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
long XTrigger_OB_Pickup::Suspend_DoUpdate(void) {
    float l8;
    S_v1 *v1;
    long v2;
    long v3;
    long v4;
    unsigned long v5;
    long v6;
    long v7;
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1 != 0 && v1->m_13C != 0) {
        return 3;
    }
    v2 = ((XTrigger *)this)->CheckDistance(&l8);
    if (v2) {
        v3 = 1;
        if ((m_64 & 1) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            v4 = 1;
            if ((m_84 & 0x40000000) == 0) {
                v4 = 0;
            }
            if (v4) {
                CreateObject();
                return 2;
            }
        }
        if (v2) {
            goto L18;
        }
    }
    v5 = m_84;
    v6 = 1;
    if ((v5 & 0x40000000) == 0) {
        v6 = 0;
    }
    if (v6 == 0) {
        v7 = 1;
        if ((v5 & 2) == 0) {
            v7 = 0;
        }
        if (v7) {
            m_84 = (v5 | 0x40000000) & 0x7FFFFFFF;
        }
    }
L18:;
    return 3;
}
