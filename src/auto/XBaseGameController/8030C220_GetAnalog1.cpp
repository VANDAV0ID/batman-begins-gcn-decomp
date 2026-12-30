// @match GetAnalog1__19XBaseGameControllerPfT1
// 0x8030C220, 20 bytes: XBaseGameController::GetAnalog1(float *, float *)
struct XBaseGameController;
struct XBaseGameController {
    void GetAnalog1(float *, float *);
};
void XBaseGameController::GetAnalog1(float *a1, float *a2) {
    *(float *)(char *)a1 = 0.0f;
    *(float *)(char *)a2 = 0.0f;
}
