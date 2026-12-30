// @match InitialiseEffect__8XETShakyPP13XEffectEntityPvl
// 0x8007D844, 124 bytes: XETShaky::InitialiseEffect(XEffectEntity **, void *, long)
struct XETShaky;
struct XEffectEntity;
struct XEffectorBase;
struct XETShaky {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    float m_14;
    unsigned long m_18;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
long XETShaky::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        m_14 = (float)(double)(long)*(unsigned long *)(char *)a2 / 3e+01f;
        m_18 = *(unsigned long *)((char *)a2 + 4);
    }
    return 1;
}
