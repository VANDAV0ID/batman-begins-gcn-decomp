// @match DoUpdate__21XItemHandler_HackLock
// 0x8017DFD8, 112 bytes: XItemHandler_HackLock::DoUpdate(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_HackLock;
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual float vf_024(void);
};
struct S_v1 : S_v1_base {
};
struct XItemHandler_BaseScript {
    long GetScriptAnimator(void);
    void DoUpdate(void);
};
struct XItemHandler_HackLock {
    long DoUpdate(void);
    char pad_0[0x420];
    float m_420;
    char pad_424[0x124];
    unsigned long m_548;
    unsigned char m_54C;
};
long XItemHandler_HackLock::DoUpdate(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((XItemHandler_BaseScript *)this)->GetScriptAnimator();
    if ((v1 != 0 && m_548 == 3) && v1->vf_024() > m_420) {
        m_54C = 1;
    }
    ((XItemHandler_BaseScript *)this)->DoUpdate();
    return 1;
}
