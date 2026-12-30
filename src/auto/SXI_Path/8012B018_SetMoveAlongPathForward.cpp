// @match SetMoveAlongPathForward__8SXI_Path
// 0x8012B018, 24 bytes: SXI_Path::SetMoveAlongPathForward(void)
struct SXI_Path;
struct SXI_Path {
    void SetMoveAlongPathForward(void);
    char pad_0[0x38];
    short m_38;
    char pad_3A[0x1];
    unsigned char m_3B;
};
void SXI_Path::SetMoveAlongPathForward(void) {
    m_3B = 1;
    m_38 &= -5;
}
