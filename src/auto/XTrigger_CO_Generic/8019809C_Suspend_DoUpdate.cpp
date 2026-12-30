// @match Suspend_DoUpdate__19XTrigger_CO_Generic
// 0x8019809C, 280 bytes: XTrigger_CO_Generic::Suspend_DoUpdate(void)
struct S_v1;
struct XObjectives;
struct XTrigger;
struct XTrigger_CO_Generic;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    long CheckDistance(float *);
};
struct XTrigger_CO_Generic_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_CO_Generic : XTrigger_CO_Generic_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x48];
    unsigned long m_B0;
    char pad_B4[0x4F];
    unsigned char m_103;
    char pad_104[0x14];
    unsigned long m_118;
};
extern "C" XObjectives gPlayerObjectives;
long XTrigger_CO_Generic::Suspend_DoUpdate(void) {
    S_v1 *v1;
    signed char v2;
    long v7;
    v1 = (S_v1 *)m_118;
    if (v1 != 0 && v1->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    v2 = IsSet(m_64, 1);
    if (v2 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        if (Hash42(m_B0)) {
            v7 = gPlayerObjectives.GetObjectiveValue(Hash42(m_B0), 0);
            m_103 = (unsigned long)v7 % 10;
        }
        CreateObject();
        return 2;
    }
    return 3;
}
