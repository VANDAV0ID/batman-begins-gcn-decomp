// @match SetVFOV__14EXCommonCameraR7EXRectff
// 0x801C654C, 160 bytes: EXCommonCamera::SetVFOV(EXRectf &, float)
struct EXCommonCamera;
struct EXRectf;
struct EXCommonCamera {
    void SetVFOV(EXRectf &, float);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
};
struct EXRectf {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
extern "C" float tanf(float);
void EXCommonCamera::SetVFOV(EXRectf &a1, float a2) {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    v1 = a1.m_0;
    m_0 = v1;
    m_4 = a1.m_4;
    m_8 = a1.m_8;
    v2 = a1.m_C;
    m_14 = a2;
    m_C = v2;
    v3 = tanf(a2 * 0.5f);
    if (v3 != 0.0f) {
        v4 = 1.0f / v3;
    } else {
        v4 = 0.0f;
    }
    v5 = a1.m_C;
    m_10 = v5 * 0.5f * v4;
}
