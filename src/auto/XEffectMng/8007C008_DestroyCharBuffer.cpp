// @match DestroyCharBuffer__10XEffectMng
// 0x8007C008, 140 bytes: XEffectMng::DestroyCharBuffer(void)
struct S_v1;
struct S_v2;
struct XEffectMng;
struct S_v2_base {
    char pad_0[0x28];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XEffectMng {
    void DestroyCharBuffer(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
void EXFree(void *);
void XEffectMng::DestroyCharBuffer(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_14;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)((char *)v1 + *(unsigned long *)((char *)v1 + -8) * 48);
    while ((long)m_14 != (long)v2) {
        v2 = (S_v2 *)((char *)v2 + -48);
        v2->vf_008(0);
    }
    EXFree((void *)(m_14 + -8));
    m_14 = 0;
    m_18 = 0;
    m_1C = 0;
}
