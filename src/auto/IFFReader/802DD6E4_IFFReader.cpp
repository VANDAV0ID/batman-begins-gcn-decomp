// @match __9IFFReaderP11XFileHandleUl
// 0x802DD6E4, 192 bytes: IFFReader::IFFReader(XFileHandle *, unsigned long)
struct IFFReader;
struct XFileHandle;
struct IFFReader {
    IFFReader(XFileHandle *, unsigned long);
    void ReadFirstBlock(void);
    char pad_0[0x78];
    unsigned long m_78;
    unsigned long m_7C;
    unsigned long m_80;
    unsigned long m_84;
    char pad_88[0x4];
    unsigned long m_8C;
    char pad_90[0x4];
    unsigned long m_94;
    unsigned long m_98;
    unsigned long m_9C;
    unsigned char m_A0;
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned long gpEXAudio;
IFFReader::IFFReader(XFileHandle *a1, unsigned long a2) {
    long v1;
    memset((void *)this, 0, 120);
    m_78 = 0;
    m_8C = 0;
    m_94 = 0;
    m_A0 = 0;
    m_9C = ((long (*)(long, long, long))*(unsigned long *)(*(unsigned long *)(gpEXAudio + 0x10000 + 9456) + 120))(gpEXAudio, 2048, 0);
    v1 = ((long (*)(long, char *, long, long))*(unsigned long *)(*(unsigned long *)(gpEXAudio + 0x10000 + 9456) + 92))(gpEXAudio, (char *)a1, 1, -1);
    m_7C = v1;
    if (v1 != -1) {
        m_80 = 0;
        m_98 = a2;
        m_84 = 0;
        ReadFirstBlock();
    }
}
