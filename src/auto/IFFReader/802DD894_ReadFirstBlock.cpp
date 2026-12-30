// @match ReadFirstBlock__9IFFReader
// 0x802DD894, 60 bytes: IFFReader::ReadFirstBlock(void)
struct IFFReader;
struct IFFReader {
    void ReadFirstBlock(void);
    void WaitforBlockLoad(void);
    void ReadBlock(void);
    char pad_0[0x94];
    unsigned long m_94;
};
void IFFReader::ReadFirstBlock(void) {
    m_94 = 1;
    WaitforBlockLoad();
    ReadBlock();
}
