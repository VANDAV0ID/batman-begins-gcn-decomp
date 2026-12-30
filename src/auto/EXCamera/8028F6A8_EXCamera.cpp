// @match __8EXCamera
// 0x8028F6A8, 84 bytes: EXCamera::EXCamera(void)
struct EXBaseCamera;
struct EXCamera;
struct EXBaseCamera {
    EXBaseCamera(void);
    char pad_0[0x50];
    float m_50;
    float m_54;
    char pad_58[0x4];
    virtual void vf_008(void);
};
struct EXCamera : EXBaseCamera {
    EXCamera(void);
    virtual void vf_00C(void);
};
EXCamera::EXCamera(void) {
    m_50 = 0.0f;
    m_54 = 1.0f;
}
