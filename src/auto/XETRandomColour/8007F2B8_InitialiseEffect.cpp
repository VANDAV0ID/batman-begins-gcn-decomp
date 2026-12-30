// @match InitialiseEffect__15XETRandomColourPP13XEffectEntityPvl
// 0x8007F2B8, 68 bytes: XETRandomColour::InitialiseEffect(XEffectEntity **, void *, long)
struct XETRandomColour;
struct XEffectEntity;
struct XEffectorBase;
struct XETRandomColour {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x18];
    unsigned long m_18;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
long XETRandomColour::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        m_18 = *(unsigned long *)(char *)a2;
    }
    return 1;
}
