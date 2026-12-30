// @match Suspend_DoUpdate__19XTrigger_CO_UseItem
// 0x80198518, 204 bytes: XTrigger_CO_UseItem::Suspend_DoUpdate(void)
struct S_v1;
struct XObjectives;
struct XTrigger;
struct XTrigger_CO_UseItem;
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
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
    virtual void CreateObject(void);
};
struct XTrigger_CO_UseItem : XTrigger_CO_UseItem_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x34];
    unsigned long m_9C;
    char pad_A0[0x63];
    unsigned char m_103;
    char pad_104[0x14];
    unsigned long m_118;
};
extern "C" char gPlayerObjectives[];
long XTrigger_CO_UseItem::Suspend_DoUpdate(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    long v4;
    v1 = (S_v1 *)m_118;
    if (v1 != 0 && v1->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    v2 = 1;
    if ((m_64 & 1) == 0) {
        v2 = 0;
    }
    if (v2 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        v3 = m_9C;
        if (v3) {
            v4 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(v3, 0);
            m_103 = v4 - (unsigned long)v4 / 10 * 10;
        }
        CreateObject();
        return 2;
    }
    return 3;
}
