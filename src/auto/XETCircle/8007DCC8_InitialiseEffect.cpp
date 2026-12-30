// @match InitialiseEffect__9XETCirclePP13XEffectEntityPvl
// 0x8007DCC8, 160 bytes: XETCircle::InitialiseEffect(XEffectEntity **, void *, long)
struct XETCircle;
struct XEffectEntity;
struct XEffectorBase;
struct XETCircle {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    float m_1C;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
long XETCircle::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        m_14 = *(unsigned long *)(char *)a2;
        m_18 = (float)(double)(long)*(unsigned long *)((char *)a2 + 4);
        m_1C = (float)(double)(long)*(unsigned long *)((char *)a2 + 8) / 3e+01f;
    }
    return 1;
}
