// @match CameraInterpFloat__19XItemHandler_Camerafff
// 0x80004A3C, 12 bytes: XItemHandler_Camera::CameraInterpFloat(float, float, float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    float CameraInterpFloat(float, float, float);
};
float XItemHandler_Camera::CameraInterpFloat(float a1, float a2, float a3) {
    return (a2 - a1) * a3 + a1;
}
