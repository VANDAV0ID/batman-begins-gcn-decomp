// @match Update__14XEffectorStack
// 0x8007B4D8, 128 bytes: XEffectorStack::Update(void)
struct S_v4;
struct XEffectorStack;
struct S_v4_base {
    char pad_0[0x10];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v4 : S_v4_base {
};
struct XEffectorStack {
    long Update(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned char m_C;
};
long XEffectorStack::Update(void) {
    long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = 0;
    v2 = 1;
    if (v1 < (long)m_8) {
        v3 = 0;
        while (v1 < (long)m_8) {
            v4 = (S_v4 *)*(unsigned long *)(v3 + m_0);
            if (v4->vf_00C() == 0) {
                v2 = 0;
            }
            v1 = v1 + 1;
            v3 = v3 + 4;
        }
    }
    m_C = v2;
    return v2;
}
