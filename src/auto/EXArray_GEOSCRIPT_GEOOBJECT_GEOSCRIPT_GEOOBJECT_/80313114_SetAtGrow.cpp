// @match SetAtGrow__t7EXArray2ZP19GEOSCRIPT_GEOOBJECTZP19GEOSCRIPT_GEOOBJECTiP19GEOSCRIPT_GEOOBJECT
// 0x80313114, 84 bytes: EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *>::SetAtGrow(int, GEOSCRIPT_GEOOBJECT *)
struct GEOSCRIPT_GEOOBJECT;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> {
    void SetAtGrow(int, GEOSCRIPT_GEOOBJECT *);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *>::SetAtGrow(int a1, GEOSCRIPT_GEOOBJECT *a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = (long)a2;
}
