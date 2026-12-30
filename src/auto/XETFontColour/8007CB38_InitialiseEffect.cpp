// @match InitialiseEffect__13XETFontColourPP13XEffectEntityPvl
// 0x8007CB38, 132 bytes: XETFontColour::InitialiseEffect(XEffectEntity **, void *, long)
struct XETFontColour;
struct XEffectEntity;
struct XEffectorBase;
struct XETFontColour {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
};
struct XEffectorBase {
    long InitialiseEffect(XEffectEntity **, void *, long);
};
long XETFontColour::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    signed char v1;
    if (((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3) == 0) {
        return 0;
    }
    if (a2) {
        v1 = (signed char)*(unsigned char *)(char *)a2;
        if (v1) {
            m_17 = 1;
        } else {
            m_17 = v1;
            m_14 = *(unsigned char *)((char *)a2 + 1);
            m_15 = *(unsigned char *)((char *)a2 + 2);
            m_16 = *(unsigned char *)((char *)a2 + 3);
        }
    }
    return 1;
}
