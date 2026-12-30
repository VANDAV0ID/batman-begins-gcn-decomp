// @match GetSpeedMPH__26XItemPhysics_RacingPhysics
// 0x80118988, 32 bytes: XItemPhysics_RacingPhysics::GetSpeedMPH(void)
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    float GetSpeedMPH(void);
    char pad_0[0xB8];
    float m_B8;
};
float XItemPhysics_RacingPhysics::GetSpeedMPH(void) {
    return m_B8 * 2.2369363f * 6e+01f;
}
