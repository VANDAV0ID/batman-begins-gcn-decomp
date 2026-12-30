// @match HandleMessages__18XTrigger_OB_StaticUl
// 0x80190CD4, 384 bytes: XTrigger_OB_Static::HandleMessages(unsigned long)
struct XObjectives;
struct XTrigger;
struct XTrigger_OB_Static;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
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
    long HandleMessages(unsigned long);
    char pad_C[0x74];
    unsigned long m_80;
    char pad_84[0x7E];
    signed char m_102;
    unsigned char m_103;
};
extern "C" char gPlayerObjectives[];
long XTrigger_OB_Static::HandleMessages(unsigned long a1) {
    unsigned short v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    unsigned long v9;
    if (((XTrigger *)this)->ProcessActivationMessage(a1)) {
        CreateObject();
    }
    v1 = (unsigned short)a1;
    if (v1 != 33) {
        if (v1 <= 33) {
            if (v1 == 0) {
                goto L8;
            }
            goto L25;
        }
        if (v1 == 34) {
            goto L9;
        }
        goto L25;
L8:;
        return 2;
L9:;
        v2 = m_80;
        m_102 = 10;
        v3 = 0;
        if ((v2 & 0xFFFF0000) == 0x42000000 && (unsigned short)v2 != 0) {
            v3 = v2;
        }
        if (v3 == 0) {
            goto L25;
        }
        v4 = m_80;
        v5 = 0;
        if ((v4 & 0xFFFF0000) == 0x42000000 && (unsigned short)v4 != 0) {
            v5 = v4;
        }
        ((XObjectives *)gPlayerObjectives)->SetObjective(v5, m_103 + m_102);
    } else {
        v6 = m_80;
        m_102 = 20;
        v7 = 0;
        if ((v6 & 0xFFFF0000) == 0x42000000 && (unsigned short)v6 != 0) {
            v7 = v6;
        }
        if (v7) {
            v8 = m_80;
            v9 = 0;
            if ((v8 & 0xFFFF0000) == 0x42000000 && (unsigned short)v8 != 0) {
                v9 = v8;
            }
            ((XObjectives *)gPlayerObjectives)->SetObjective(v9, m_103 + m_102);
        }
    }
L25:;
    return 3;
}
