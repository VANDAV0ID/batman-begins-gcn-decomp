// @match AddCloth__9XClothMngP26XItemPhysics_AttachedCloth
// 0x800A74B0, 104 bytes: XClothMng::AddCloth(XItemPhysics_AttachedCloth *)
struct S_g_390490;
struct S_v3;
struct XClothMng;
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    void Add(XItemPhysics_AttachedCloth *);
};
struct S_g_390490 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    unsigned long m_0;
};
struct XClothMng {
    static void AddCloth(XItemPhysics_AttachedCloth *);
    static S_g_390490 m_ClothArray;
};
void XClothMng::AddCloth(XItemPhysics_AttachedCloth *a1) {
    long v1;
    unsigned long v4;
    v1 = 0;
    while (v1 < (long)XClothMng::m_ClothArray.m_8) {
        v4 = ((unsigned long *)XClothMng::m_ClothArray.m_C)[v1];
        if ((long)v4 == (long)a1) {
            return;
        }
        v1 = v1 + 1;
    }
    ((EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> *)(char *)&XClothMng::m_ClothArray)->Add(a1);
}
