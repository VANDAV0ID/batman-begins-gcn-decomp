// @match InitialiseEffect__13XETAlphaCyclePP13XEffectEntityPvl
// 0x8007E0B0, 188 bytes: XETAlphaCycle::InitialiseEffect(XEffectEntity **, void *, long)
struct XETAlphaCycle;
struct XEffectEntity;
struct XEffectorBase;
struct XETAlphaCycle {
    long InitialiseEffect(XEffectEntity **, void *, long);
    long SetAlphaCount(long);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    char pad_1C[0x8];
    float m_24;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
extern "C" void *memcpy(void *, const void *, unsigned int);
long XETAlphaCycle::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    float v1;
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        v1 = (float)(double)(long)*(unsigned long *)((char *)a2 + 8) / 3e+01f;
        m_24 = v1;
        if (v1 == 0.0f) {
            m_24 = 1.0f;
        }
        if (SetAlphaCount(*(unsigned long *)((char *)a2 + 4))) {
            memcpy((void *)m_14, (const void *)*(unsigned long *)(char *)a2, m_18);
            return 1;
        }
    }
    return 0;
}
