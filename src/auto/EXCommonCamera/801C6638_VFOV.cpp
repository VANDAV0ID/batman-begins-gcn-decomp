// @match VFOV__C14EXCommonCamera
// 0x801C6638, 8 bytes: EXCommonCamera::VFOV(void) const
struct EXCommonCamera;
struct EXCommonCamera {
    float VFOV(void) const;
    char pad_0[0x14];
    float m_14;
};
float EXCommonCamera::VFOV(void) const {
    return m_14;
}
