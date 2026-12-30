// @match HandleMessages__11XTrigger_COUl
// 0x80197B58, 164 bytes: XTrigger_CO::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_CO;
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
};
struct XTrigger_CO_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
};
struct XTrigger_CO : XTrigger_CO_base {
    long HandleMessages(unsigned long);
    char pad_C[0x7C];
    unsigned long m_88;
};
long XTrigger_CO::HandleMessages(unsigned long a1) {
    unsigned short v1;
    if (((XTrigger *)this)->ProcessActivationMessage(a1)) {
        vf_020();
    }
    v1 = (unsigned short)a1;
    if (v1 != 143) {
        if (v1 <= 143) {
            if (v1 == 0) {
                goto L10;
            }
            goto L11;
        }
        if (v1 == 144) {
            goto L9;
        }
        goto L11;
    }
    m_88 |= 256;
    goto L11;
L9:;
    m_88 &= -257;
    goto L11;
L10:;
    return 2;
L11:;
    return 3;
}
