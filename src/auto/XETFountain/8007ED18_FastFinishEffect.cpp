// @match FastFinishEffect__11XETFountain
// 0x8007ED18, 136 bytes: XETFountain::FastFinishEffect(void)
struct S_v3;
struct XETFountain;
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(long);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual long vf_018(void);
};
struct S_v3 : S_v3_base {
};
struct XETFountain {
    void FastFinishEffect(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x18];
    unsigned char m_20;
};
void XETFountain::FastFinishEffect(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 < (long)m_4) {
        v2 = 0;
        while (v1 < (long)m_4) {
            v1 = v1 + 1;
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            v2 = v2 + 4;
            v3->vf_00C(v3->vf_018());
        }
    }
    m_20 = 1;
}
