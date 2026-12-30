// @match InitialiseEffect__11XETTeletypePP13XEffectEntityPvl
// 0x8007C638, 144 bytes: XETTeletype::InitialiseEffect(XEffectEntity **, void *, long)
struct XETTeletype;
struct XEffectEntity;
struct XETTeletype {
    long InitialiseEffect(XEffectEntity **, void *, long);
    void SetSpeed(float);
    XEffectEntity **m_0;
    unsigned long m_4;
    char pad_8[0xC];
    float m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
long XETTeletype::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    m_0 = a1;
    m_4 = a3;
    if (a2) {
        SetSpeed((float)(double)(long)*(unsigned long *)(char *)a2);
    } else {
        SetSpeed(3e+01f);
    }
    m_1C = 0;
    m_14 = 0.0f;
    return 1;
}
