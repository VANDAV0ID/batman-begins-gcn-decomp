// @match GetRightAnalogXY__26XGameController_WalkToExitR9EXVector2
// 0x800D3664, 20 bytes: XGameController_WalkToExit::GetRightAnalogXY(EXVector2 &)
struct EXVector2;
struct XGameController_WalkToExit;
struct EXVector2 {
    float m_0;
    float m_4;
};
struct XGameController_WalkToExit {
    void GetRightAnalogXY(EXVector2 &);
};
void XGameController_WalkToExit::GetRightAnalogXY(EXVector2 &a1) {
    a1.m_0 = 0.0f;
    a1.m_4 = 0.0f;
}
