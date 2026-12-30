// @match SetPerspective__14EXCommonCameraSc
// 0x803144A0, 8 bytes: EXCommonCamera::SetPerspective(signed char)
struct EXCommonCamera;
struct EXCommonCamera {
    void SetPerspective(signed char);
    char pad_0[0x58];
    unsigned char m_58;
};
void EXCommonCamera::SetPerspective(signed char a1) {
    m_58 = a1;
}
