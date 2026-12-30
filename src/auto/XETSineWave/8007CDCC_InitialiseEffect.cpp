// @match InitialiseEffect__11XETSineWavePP13XEffectEntityPvl
// 0x8007CDCC, 76 bytes: XETSineWave::InitialiseEffect(XEffectEntity **, void *, long)
struct XETSineWave;
struct XEffectEntity;
struct XEffectorBase;
struct XETSineWave {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x8];
    unsigned long m_20;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
long XETSineWave::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        m_14 = *(unsigned long *)((char *)a2 + 4);
        m_20 = *(unsigned long *)(char *)a2;
    }
    return 1;
}
