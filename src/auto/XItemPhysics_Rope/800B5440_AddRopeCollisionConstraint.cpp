// @match AddRopeCollisionConstraint__17XItemPhysics_Ropeif
// 0x800B5440, 60 bytes: XItemPhysics_Rope::AddRopeCollisionConstraint(int, float)
struct XItemPhysics_Rope;
struct XRopeConstraint;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XRopeConstraint, XRopeConstraint &> {
    void Add(XRopeConstraint &, int);
};
struct XItemPhysics_Rope {
    void AddRopeCollisionConstraint(int, float);
};
struct XRopeConstraint {
    unsigned long m_0;
    float m_4;
    unsigned char m_8;
    char pad_9[0x7];
};
void XItemPhysics_Rope::AddRopeCollisionConstraint(int a1, float a2) {
    XRopeConstraint l8;
    l8.m_0 = a1;
    l8.m_8 = 3;
    l8.m_4 = a2;
    ((EXDataArray<XRopeConstraint, XRopeConstraint &> *)((char *)this + 576))->Add(l8, 1);
}
