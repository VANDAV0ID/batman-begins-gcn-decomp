// @match SetBestDirection__8SXI_Path
// 0x8012B0E0, 96 bytes: SXI_Path::SetBestDirection(void)
struct SXI_Path;
struct S_SXI_Path_0;
struct S_SXI_Path_0_8;
struct SXI_Path {
    void SetBestDirection(void);
    void SetMoveAlongPathForward(void);
    void SetMoveAlongPathReverse(void);
    S_SXI_Path_0 *m_0;
    char pad_4[0x30];
    unsigned long m_34;
    char pad_38[0x1];
    unsigned char m_39;
};
struct S_SXI_Path_0 {
    char pad_0[0x8];
    S_SXI_Path_0_8 *m_8;
};
struct S_SXI_Path_0_8 {
    char pad_0[0x48];
    unsigned long m_48;
};
void SXI_Path::SetBestDirection(void) {
    SetMoveAlongPathForward();
    if ((long)m_34 < (long)(m_0->m_8->m_48 + -1)) {
        return;
    }
    if (((m_39 ^ 1) & 1) == 0) {
        return;
    }
    SetMoveAlongPathReverse();
}
