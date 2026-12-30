// @match Add__t7EXArray2ZP26XItemPhysics_AttachedClothZP26XItemPhysics_AttachedClothP26XItemPhysics_AttachedCloth
// 0x8030E6FC, 56 bytes: EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>::Add(XItemPhysics_AttachedCloth *)
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    unsigned long Add(XItemPhysics_AttachedCloth *);
    void SetAtGrow(int, XItemPhysics_AttachedCloth *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>::Add(XItemPhysics_AttachedCloth *a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
