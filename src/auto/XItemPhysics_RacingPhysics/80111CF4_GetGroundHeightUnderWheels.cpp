// @match GetGroundHeightUnderWheels__26XItemPhysics_RacingPhysics
// 0x80111CF4, 160 bytes: XItemPhysics_RacingPhysics::GetGroundHeightUnderWheels(void)
struct S_v2;
struct XItemPhysics_RacingPhysics;
struct S_v2 {
    char pad_0[0x7C0];
    float m_7C0;
};
struct XItemPhysics_RacingPhysics {
    XItemPhysics_RacingPhysics *GetGroundHeightUnderWheels(void);
    char pad_0[0x160];
    float m_160;
    char pad_164[0x228];
    float m_38C;
    char pad_390[0x5C];
    float m_3EC;
};
extern "C" unsigned long gpGameWnd;
XItemPhysics_RacingPhysics *XItemPhysics_RacingPhysics::GetGroundHeightUnderWheels(void) {
    XItemPhysics_RacingPhysics *ret;
    unsigned long v1;
    S_v2 *v2;
    long v3;
    XItemPhysics_RacingPhysics *v4;
    float v5;
    float v6;
    float v7;
    v1 = 4;
    v2 = (S_v2 *)gpGameWnd;
    v3 = 0;
    m_160 = 0.0f;
    v4 = this;
    do {
        v5 = v2->m_7C0;
        if (v4->m_3EC > v5) {
            v6 = m_160;
            v3 = v3 + 1;
            m_160 = v6 + v4->m_38C;
        }
        v4 = (XItemPhysics_RacingPhysics *)((char *)v4 + 16);
    } while (--v1);
    if (v3 > 0) {
        v7 = m_160;
        m_160 = v7 / (float)(double)v3;
        ret = this;
    } else {
        m_160 = -1e+05f;
        ret = this;
    }
    return ret;
}
