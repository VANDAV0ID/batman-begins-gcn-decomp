// @match FastFinishEffectorsAll__14XEffectorStack
// 0x8007BC28, 120 bytes: XEffectorStack::FastFinishEffectorsAll(void)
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
};
struct S_v3 : S_v3_base {
};
struct XEffectorStack {
    void FastFinishEffectorsAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned char m_C;
};
void XEffectorStack::FastFinishEffectorsAll(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = 0;
        while (v1 < (long)m_8) {
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            if (v3) {
                v3->vf_01C();
            }
            v1 = v1 + 1;
            v2 = v2 + 4;
        }
    }
    m_C = 1;
}
