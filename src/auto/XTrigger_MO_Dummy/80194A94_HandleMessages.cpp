// @match HandleMessages__17XTrigger_MO_DummyUl
// 0x80194A94, 96 bytes: XTrigger_MO_Dummy::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_MO_Dummy;
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
};
struct XTrigger_MO_Dummy_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_MO_Dummy : XTrigger_MO_Dummy_base {
    long HandleMessages(unsigned long);
};
long XTrigger_MO_Dummy::HandleMessages(unsigned long a1) {
    if (((XTrigger *)this)->ProcessActivationMessage(a1)) {
        CreateObject();
    }
    if ((unsigned short)a1 == 0) {
        return 2;
    }
    return 3;
}
