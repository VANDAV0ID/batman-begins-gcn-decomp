// @match FocalLength__C14EXCommonCamera
// 0x801C6640, 8 bytes: EXCommonCamera::FocalLength(void) const
struct EXCommonCamera;
struct EXCommonCamera {
    float FocalLength(void) const;
    char pad_0[0x10];
    float m_10;
};
float EXCommonCamera::FocalLength(void) const {
    return m_10;
}
