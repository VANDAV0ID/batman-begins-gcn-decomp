// @match SetAtGrow__t7EXArray2ZP26XItemPhysics_AttachedClothZP26XItemPhysics_AttachedClothiP26XItemPhysics_AttachedCloth
// 0x8030E6A8, 84 bytes: EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>::SetAtGrow(int, XItemPhysics_AttachedCloth *)
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    void SetAtGrow(int, XItemPhysics_AttachedCloth *);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>::SetAtGrow(int a1, XItemPhysics_AttachedCloth *a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = (long)a2;
}
