// @match RemoveAllEffectors__14XEffectorStack
// 0x8007BAB4, 156 bytes: XEffectorStack::RemoveAllEffectors(void)
struct S_v3;
struct XEffectorStack;
struct S_v3_base {
    char pad_0[0x10];
    virtual void vf_008(long);
};
struct S_v3 : S_v3_base {
};
struct XEffectorStack {
    void RemoveAllEffectors(void);
    unsigned long *m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned char m_C;
};
void XEffectorStack::RemoveAllEffectors(void) {
    long v1;
    S_v3 *v3;
    if (m_0 == 0) {
        return;
    }
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = (S_v3 *)((unsigned long *)m_0)[v1];
        if (v3) {
            v3->vf_008(3);
            ((unsigned long *)m_0)[v1] = 0;
        }
        v1 = v1 + 1;
    }
    m_8 = 0;
    m_C = 1;
}
