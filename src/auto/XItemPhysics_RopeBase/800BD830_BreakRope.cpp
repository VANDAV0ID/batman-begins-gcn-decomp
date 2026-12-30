// @match BreakRope__21XItemPhysics_RopeBase
// 0x800BD830, 12 bytes: XItemPhysics_RopeBase::BreakRope(void)
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    void BreakRope(void);
    char pad_0[0x22D];
    unsigned char m_22D;
};
void XItemPhysics_RopeBase::BreakRope(void) {
    m_22D = 1;
}
