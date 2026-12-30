// @match NumCollisionObjects__26XItemPhysics_RacingPhysics
// 0x801169B4, 8 bytes: XItemPhysics_RacingPhysics::NumCollisionObjects(void)
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    unsigned long NumCollisionObjects(void);
    char pad_0[0x474];
    unsigned long m_474;
};
unsigned long XItemPhysics_RacingPhysics::NumCollisionObjects(void) {
    return m_474;
}
