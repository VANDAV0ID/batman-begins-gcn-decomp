// @match CallProcessBegin__14XEffectorStack
// 0x8007BD18, 112 bytes: XEffectorStack::CallProcessBegin(void)
struct S_v3;
struct XEffectorStack;
struct S_v3_base {
    char pad_0[0x10];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
};
struct S_v3 : S_v3_base {
};
struct XEffectorStack {
    void CallProcessBegin(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XEffectorStack::CallProcessBegin(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
        if (v3) {
            v3->vf_028();
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)m_8);
}
