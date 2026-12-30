// @match Initialise__9XClothMng
// 0x800A7480, 48 bytes: XClothMng::Initialise(void)
struct XClothMng;
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    void SetSize(int, int);
};
struct XClothMng {
    static void Initialise(void);
    static char m_ClothArray[];
};
void XClothMng::Initialise(void) {
    ((EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> *)XClothMng::m_ClothArray)->SetSize(0, -1);
}
