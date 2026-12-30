// @match CheckBlockPos__9IFFReader
// 0x802DDAE8, 68 bytes: IFFReader::CheckBlockPos(void)
struct IFFReader;
struct IFFReader {
    void CheckBlockPos(void);
    void ReadBlock(void);
    char pad_0[0x80];
    unsigned long m_80;
    unsigned long m_84;
    char pad_88[0x8];
    unsigned long m_90;
};
void IFFReader::CheckBlockPos(void) {
    unsigned long v1;
    if (m_90 <= 2047) {
        return;
    }
    v1 = m_84;
    m_90 = v1 & 2047;
    m_80 = v1 & -2048;
    ReadBlock();
}
