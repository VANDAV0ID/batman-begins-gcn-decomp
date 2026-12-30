// @match RemoveCloth__9XClothMngP26XItemPhysics_AttachedCloth
// 0x800A7518, 112 bytes: XClothMng::RemoveCloth(XItemPhysics_AttachedCloth *)
struct XClothMng;
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XClothMng {
    static void RemoveCloth(XItemPhysics_AttachedCloth *);
    static EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> m_ClothArray;
};
void XClothMng::RemoveCloth(XItemPhysics_AttachedCloth *a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)XClothMng::m_ClothArray.m_8) {
        return;
    }
    v2 = 0;
    do {
        if ((long)*(unsigned long *)(XClothMng::m_ClothArray.m_C + v2) == (long)a1) {
            XClothMng::m_ClothArray.RemoveAt(v1, 1);
            return;
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)XClothMng::m_ClothArray.m_8);
}
