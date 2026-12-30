// @match Add__t7EXArray2ZP19GEOSCRIPT_GEOOBJECTZP19GEOSCRIPT_GEOOBJECTP19GEOSCRIPT_GEOOBJECT
// 0x80313168, 56 bytes: EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *>::Add(GEOSCRIPT_GEOOBJECT *)
struct GEOSCRIPT_GEOOBJECT;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> {
    unsigned long Add(GEOSCRIPT_GEOOBJECT *);
    void SetAtGrow(int, GEOSCRIPT_GEOOBJECT *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *>::Add(GEOSCRIPT_GEOOBJECT *a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
