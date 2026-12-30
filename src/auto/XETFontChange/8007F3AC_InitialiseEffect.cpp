// @match InitialiseEffect__13XETFontChangePP13XEffectEntityPvl
// 0x8007F3AC, 128 bytes: XETFontChange::InitialiseEffect(XEffectEntity **, void *, long)
struct EXGeoFile;
struct XETFontChange;
struct XEffectEntity;
struct XEffectorBase;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XETFontChange {
    void InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
void XETFontChange::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    unsigned long v1;
    unsigned long v2;
    if (a2) {
        v1 = *(unsigned long *)(char *)a2;
        m_14 = v1;
        v2 = *(unsigned long *)((char *)a2 + 4);
        m_18 = v2;
        if (v1 != 0 && v2 != 0) {
            m_1C = EXGeoFile::GetGeoFile(v2);
        } else {
            m_1C = 0;
        }
    }
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
}
