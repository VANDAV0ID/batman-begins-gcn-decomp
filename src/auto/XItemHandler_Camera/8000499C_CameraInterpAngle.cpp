// @match CameraInterpAngle__19XItemHandler_Camerafff
// 0x8000499C, 160 bytes: XItemHandler_Camera::CameraInterpAngle(float, float, float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    float CameraInterpAngle(float, float, float);
};
float AngleDiff(float, float);
extern "C" float fmodf(float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
float XItemHandler_Camera::CameraInterpAngle(float a1, float a2, float a3) {
    float v1;
    float v2;
    v1 = AngleDiff(a1, a2) * a3 + a1;
    if ((float)__builtin_fabs(v1) < 3.1415927f) {
        return v1;
    }
    v2 = FMod(v1, 6.2831855f);
    if ((float)__builtin_fabs(v2) < 3.1415927f) {
        return v2;
    }
    if (!(v1 >= 0.0f)) {
        return v2 + 6.2831855f;
    }
    return v2 - 6.2831855f;
    return v2 + 6.2831855f;
}
