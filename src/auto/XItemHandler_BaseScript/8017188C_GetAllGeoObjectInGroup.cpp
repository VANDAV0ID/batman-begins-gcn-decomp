// @match GetAllGeoObjectInGroup__23XItemHandler_BaseScriptScPt7EXArray2ZP19GEOSCRIPT_GEOOBJECTZP19GEOSCRIPT_GEOOBJECTP11EXGeoScript
// 0x8017188C, 144 bytes: XItemHandler_BaseScript::GetAllGeoObjectInGroup(signed char, EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> *, EXGeoScript *)
struct EXGeoScript;
struct GEOSCRIPT_GEOOBJECT;
struct XItemHandler_BaseScript;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> {
    void Empty(signed char);
    void Add(GEOSCRIPT_GEOOBJECT *);
};
struct GEOSCRIPT_GEOOBJECT {
    unsigned char m_0;
    unsigned char m_1;
    char pad_2[0x1];
    signed char m_3;
};
struct XItemHandler_BaseScript {
    void GetAllGeoObjectInGroup(signed char, EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> *, EXGeoScript *);
};
void XItemHandler_BaseScript::GetAllGeoObjectInGroup(signed char a1, EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *> *a2, EXGeoScript *a3) {
    long v1;
    long v2;
    GEOSCRIPT_GEOOBJECT *v3;
    a2->Empty(1);
    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 + 68;
        v3 = (GEOSCRIPT_GEOOBJECT *)((char *)a3 + v2);
        if ((unsigned long)(((unsigned char *)a3)[v2] + -3) <= 1 && v3->m_3 == a1) {
            a2->Add(v3);
        }
        v1 = v1 + v3->m_1;
    } while (v3->m_0 != 18);
}
