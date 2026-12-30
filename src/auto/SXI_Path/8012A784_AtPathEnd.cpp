// @match AtPathEnd__8SXI_Path
// 0x8012A784, 36 bytes: SXI_Path::AtPathEnd(void)
struct SXI_Path;
struct SXI_Path {
    unsigned long AtPathEnd(void);
    char pad_0[0x38];
    unsigned short m_38;
    unsigned char m_3A;
};
unsigned long SXI_Path::AtPathEnd(void) {
    if ((m_38 & 4)) {
        return m_3A & 2;
    }
    return m_3A & 1;
}
