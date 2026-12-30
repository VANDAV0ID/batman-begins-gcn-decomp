// @match InitialiseEffect__11XETFountainPP13XEffectEntityPvl
// 0x8007ECCC, 76 bytes: XETFountain::InitialiseEffect(XEffectEntity **, void *, long)
struct S_mcopy8;
struct XETFountain;
struct XEffectEntity;
struct XEffectorBase;
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
struct XETFountain {
    long InitialiseEffect(XEffectEntity **, void *, long);
};
struct XEffectorBase {
    long InitialiseEffect(XEffectEntity **, void *, long);
};
long XETFountain::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        *(S_mcopy8 *)((char *)this + 44) = *(S_mcopy8 *)a2;
    }
    return 1;
}
