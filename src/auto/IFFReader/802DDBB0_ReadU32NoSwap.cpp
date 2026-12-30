// @match ReadU32NoSwap__9IFFReader
// 0x802DDBB0, 88 bytes: IFFReader::ReadU32NoSwap(void)
struct IFFReader;
struct IFFReader {
    unsigned long ReadU32NoSwap(void);
    void WaitforBlockLoad(void);
    void CheckBlockPos(void);
    char pad_0[0x84];
    unsigned long m_84;
    char pad_88[0x8];
    unsigned long m_90;
    char pad_94[0x8];
    unsigned long m_9C;
};
unsigned long IFFReader::ReadU32NoSwap(void) {
    unsigned long v1;
    unsigned long v2;
    WaitforBlockLoad();
    v1 = m_90;
    v2 = *(unsigned long *)(m_9C + v1);
    m_84 += 4;
    m_90 = v1 + 4;
    CheckBlockPos();
    return v2;
}
