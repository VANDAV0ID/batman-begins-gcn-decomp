// @match Weight__C12XItemPhysics
// 0x800BD648, 8 bytes: XItemPhysics::Weight(void) const
struct XItemPhysics;
struct XItemPhysics {
    float Weight(void) const;
    char pad_0[0xB4];
    float m_B4;
};
float XItemPhysics::Weight(void) const {
    return m_B4;
}
