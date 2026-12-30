// @match GetAnalog0__19XBaseGameControllerPfT1
// 0x8030C20C, 20 bytes: XBaseGameController::GetAnalog0(float *, float *)
struct XBaseGameController;
struct XBaseGameController {
    void GetAnalog0(float *, float *);
};
void XBaseGameController::GetAnalog0(float *a1, float *a2) {
    *(float *)(char *)a1 = 0.0f;
    *(float *)(char *)a2 = 0.0f;
}
