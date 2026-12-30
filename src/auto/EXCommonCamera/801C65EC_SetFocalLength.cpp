// @match SetFocalLength__14EXCommonCameraR7EXRectff
// 0x801C65EC, 76 bytes: EXCommonCamera::SetFocalLength(EXRectf &, float)
struct EXCommonCamera;
struct EXRectf;
struct EXCommonCamera {
    void SetFocalLength(EXRectf &, float);
    void SetVFOV(EXRectf &, float);
};
struct EXRectf {
    char pad_0[0xC];
    float m_C;
};
extern "C" float atanf(float);
void EXCommonCamera::SetFocalLength(EXRectf &a1, float a2) {
    float v1;
    v1 = atanf(a1.m_C / (a2 + a2));
    SetVFOV(a1, v1 + v1);
}
