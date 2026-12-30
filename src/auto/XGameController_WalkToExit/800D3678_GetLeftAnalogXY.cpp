// @match GetLeftAnalogXY__26XGameController_WalkToExitR9EXVector2
// 0x800D3678, 60 bytes: XGameController_WalkToExit::GetLeftAnalogXY(EXVector2 &)
struct EXVector2;
struct XGameController_WalkToExit;
struct EXVector2 {
    float m_0;
    float m_4;
};
struct XGameController_WalkToExit {
    void GetLeftAnalogXY(EXVector2 &);
    char pad_0[0x2C];
    unsigned char m_2C;
};
void XGameController_WalkToExit::GetLeftAnalogXY(EXVector2 &a1) {
    if (m_2C) {
        a1.m_0 = 0.0f;
        a1.m_4 = 1.0f;
        return;
    }
    a1.m_0 = 0.0f;
    a1.m_4 = 0.0f;
}
