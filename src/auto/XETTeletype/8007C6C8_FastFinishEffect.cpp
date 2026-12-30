// @match FastFinishEffect__11XETTeletype
// 0x8007C6C8, 116 bytes: XETTeletype::FastFinishEffect(void)
struct S_v3;
struct XETTeletype;
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(long);
};
struct S_v3 : S_v3_base {
};
struct XETTeletype {
    void FastFinishEffect(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
};
void XETTeletype::FastFinishEffect(void) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    v1 = m_1C;
    if ((long)v1 < (long)m_4) {
        v2 = v1 << 2;
        while ((long)v1 < (long)m_4) {
            v1 = v1 + 1;
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            v2 = v2 + 4;
            v3->vf_030(0);
        }
    }
    m_1C = m_4;
}
