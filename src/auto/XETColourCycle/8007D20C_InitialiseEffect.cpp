// @match InitialiseEffect__14XETColourCyclePP13XEffectEntityPvl
// 0x8007D20C, 280 bytes: XETColourCycle::InitialiseEffect(XEffectEntity **, void *, long)
struct S_XETColourCycle_14;
struct S_l12;
struct S_l8;
struct XETColourCycle;
struct XEffectEntity;
struct XEffectorBase;
struct Rgb {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    Rgb(unsigned char a, unsigned char b, unsigned char c, unsigned char d) { m_0 = a; m_1 = b; m_2 = c; m_3 = d; }
};
struct S_XETColourCycle_14 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_l12 {
    unsigned char m_0;
    signed char m_1;
    unsigned char m_2;
    signed char m_3;
};
struct S_l8 {
    signed char m_0;
    unsigned char m_1;
    unsigned char m_2;
    signed char m_3;
};
struct XETColourCycle {
    long InitialiseEffect(XEffectEntity **, void *, long);
    long SetColourCount(long);
    char pad_0[0x14];
    S_XETColourCycle_14 *m_14;
    unsigned long m_18;
    char pad_1C[0x8];
    float m_24;
};
struct XEffectorBase {
    long InitialiseEffect(XEffectEntity **, void *, long);
};
extern "C" void *memcpy(void *, const void *, unsigned int);
long XETColourCycle::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    float v1;
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2 == 0) {
        SetColourCount(2);
        *(Rgb *)&m_14->m_0 = Rgb(128, (long)a2, (long)a2, 128);
        *(Rgb *)&m_14->m_4 = Rgb((long)a2, 128, (long)a2, 128);
        return 1;
    }
    v1 = (float)(double)(long)*(unsigned long *)((char *)a2 + 8) / 3e+01f;
    m_24 = v1;
    if (v1 == 0.0f) {
        m_24 = 1.0f;
    }
    if (SetColourCount(*(unsigned long *)((char *)a2 + 4)) == 0) {
        return 0;
    }
    memcpy((void *)m_14, (const void *)*(unsigned long *)(char *)a2, m_18 << 2);
    return 1;
    return 0;
}
