// @match ResetContactGroup__16EX6DParticleBase
// 0x80258320, 128 bytes: EX6DParticleBase::ResetContactGroup(void)
struct EX6DParticleBase;
struct S_EXDataArray_void____void____C;
template <class T0, class T1> struct EXDataArray;
struct EX6DParticleBase {
    void ResetContactGroup(void);
    char pad_0[0xFC];
    EXDataArray<void *, void *> *m_FC;
    EXDataArray<void *, void *> *m_100;
};
template <> struct EXDataArray<void *, void *> {
    void SetSize(int, int);
    void Empty(signed char);
    char pad_0[0xC];
    S_EXDataArray_void____void____C *m_C;
    char pad_10[0x24];
    unsigned long m_34;
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3A;
};
struct S_EXDataArray_void____void____C {
    EX6DParticleBase *m_0;
};
void EX6DParticleBase::ResetContactGroup(void) {
    EXDataArray<void *, void *> *v1;
    m_100->SetSize(1, -1);
    m_100->m_C->m_0 = this;
    v1 = m_100;
    v1->m_34 = 0;
    v1->m_38 = 1;
    v1->m_39 = 1;
    v1->m_3A = 0;
    ((EXDataArray<void *, void *> *)((char *)v1 + 16))->Empty(0);
    ((EXDataArray<void *, void *> *)((char *)v1 + 32))->Empty(0);
    m_FC = m_100;
}
