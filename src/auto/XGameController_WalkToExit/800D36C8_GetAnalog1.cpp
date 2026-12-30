// @match GetAnalog1__26XGameController_WalkToExitPfT1
// 0x800D36C8, 20 bytes: XGameController_WalkToExit::GetAnalog1(float *, float *)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    void GetAnalog1(float *, float *);
};
void XGameController_WalkToExit::GetAnalog1(float *a1, float *a2) {
    *(float *)(char *)a1 = 0.0f;
    *(float *)(char *)a2 = 0.0f;
}
