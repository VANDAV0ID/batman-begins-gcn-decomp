// @match GetBoundsBox__C8EXSphereR11EXBoundsBox
// 0x801CA884, 48 bytes: EXSphere::GetBoundsBox(EXBoundsBox &) const
struct EXBoundsBox;
struct EXSphere;
struct EXVector;
struct EXBoundsBox {
    void Set(EXVector &, float);
};
struct EXSphere {
    void GetBoundsBox(EXBoundsBox &) const;
    char pad_0[0x10];
    float m_10;
};
void EXSphere::GetBoundsBox(EXBoundsBox &a1) const {
    a1.Set(*(EXVector *)this, m_10);
}
