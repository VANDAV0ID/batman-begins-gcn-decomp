// @match GetAnalog0__26XGameController_WalkToExitPfT1
// 0x800D36B4, 20 bytes: XGameController_WalkToExit::GetAnalog0(float *, float *)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    void GetAnalog0(float *, float *);
    char pad_0[0xC];
    float m_C;
    float m_10;
};
void XGameController_WalkToExit::GetAnalog0(float *a1, float *a2) {
    *(float *)(char *)a1 = m_C;
    *(float *)(char *)a2 = m_10;
}
