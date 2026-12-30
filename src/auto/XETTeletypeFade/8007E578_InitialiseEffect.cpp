// @match InitialiseEffect__15XETTeletypeFadePP13XEffectEntityPvl
// 0x8007E578, 128 bytes: XETTeletypeFade::InitialiseEffect(XEffectEntity **, void *, long)
struct XETTeletypeFade;
struct XEffectEntity;
struct XETTeletypeFade {
    long InitialiseEffect(XEffectEntity **, void *, long);
    XEffectEntity **m_0;
    unsigned long m_4;
    char pad_8[0xC];
    float m_14;
    char pad_18[0x4];
    unsigned long m_1C;
    float m_20;
    unsigned long m_24;
};
long XETTeletypeFade::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    m_0 = a1;
    m_4 = a3;
    if (a2) {
        m_20 = (float)(double)(long)*(unsigned long *)(char *)a2 / 3e+01f;
    } else {
        m_20 = 1.0f;
    }
    m_14 = 0.0f;
    m_1C = 0;
    m_24 = 0;
    return 1;
}
