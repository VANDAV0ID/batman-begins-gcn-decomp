// @match ReadBlock__9IFFReader
// 0x802DD81C, 120 bytes: IFFReader::ReadBlock(void)
struct IFFReader;
struct IFFReader {
    void ReadBlock(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    unsigned long m_80;
    char pad_84[0x8];
    unsigned long m_8C;
    unsigned long m_90;
    char pad_94[0x4];
    unsigned long m_98;
    unsigned long m_9C;
};
extern "C" unsigned long gpEXAudio;
void IFFReader::ReadBlock(void) {
    unsigned long v1;
    v1 = gpEXAudio;
    m_8C = 1;
    ((void (*)(long, long, long, long, long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 100))(v1, m_7C, m_98 + m_80, 2048, m_9C, 0);
    m_90 = 0;
    m_80 += 2048;
}
