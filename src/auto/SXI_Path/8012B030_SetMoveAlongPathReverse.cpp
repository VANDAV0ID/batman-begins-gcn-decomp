// @match SetMoveAlongPathReverse__8SXI_Path
// 0x8012B030, 24 bytes: SXI_Path::SetMoveAlongPathReverse(void)
struct SXI_Path;
struct SXI_Path {
    void SetMoveAlongPathReverse(void);
    char pad_0[0x38];
    short m_38;
    char pad_3A[0x1];
    signed char m_3B;
};
void SXI_Path::SetMoveAlongPathReverse(void) {
    m_3B = -1;
    m_38 |= 4;
}
