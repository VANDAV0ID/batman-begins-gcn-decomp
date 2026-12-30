// @match Suspend_DoUpdate__18XTrigger_OB_Static
// 0x801910A8, 252 bytes: XTrigger_OB_Static::Suspend_DoUpdate(void)
struct XObjectives;
struct XTrigger;
struct XTrigger_OB_Static;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_OB_Static_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_OB_Static : XTrigger_OB_Static_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x18];
    unsigned long m_80;
    char pad_84[0x7F];
    unsigned char m_103;
};
extern "C" XObjectives gPlayerObjectives;
long XTrigger_OB_Static::Suspend_DoUpdate(void) {
    signed char v1;
    long v6;
    v1 = IsSet(m_64, 1);
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        if (Hash42(m_80)) {
            v6 = gPlayerObjectives.GetObjectiveValue(Hash42(m_80), 0);
            m_103 = (unsigned long)v6 % 10;
        }
        CreateObject();
        return 2;
    }
    return 3;
}
