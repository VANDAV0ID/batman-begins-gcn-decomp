// @match SetFromScriptCmd__21EXItemAnimator_CameraP16GEOSCRIPT_CAMERA
// 0x8021C2A8, 64 bytes: EXItemAnimator_Camera::SetFromScriptCmd(GEOSCRIPT_CAMERA *)
struct EXItemAnimator_Camera;
struct GEOSCRIPT_CAMERA;
struct EXItemAnimator_Camera {
    void SetFromScriptCmd(GEOSCRIPT_CAMERA *);
    char pad_0[0x110];
    float m_110;
    float m_114;
    float m_118;
    float m_11C;
    unsigned long m_120;
    unsigned long m_124;
    unsigned long m_128;
    unsigned long m_12C;
};
struct GEOSCRIPT_CAMERA {
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
};
void EXItemAnimator_Camera::SetFromScriptCmd(GEOSCRIPT_CAMERA *a1) {
    float v1;
    float v2;
    v1 = a1->m_1C;
    m_110 = v1;
    m_114 = a1->m_14;
    m_118 = a1->m_18;
    v2 = a1->m_20;
    m_11C = v2;
    m_120 = 0;
    m_124 = 0;
    m_128 = 640;
    m_12C = 480;
}
