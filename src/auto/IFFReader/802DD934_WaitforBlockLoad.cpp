// @match WaitforBlockLoad__9IFFReader
// 0x802DD934, 68 bytes: IFFReader::WaitforBlockLoad(void)
struct IFFReader;
struct IFFReader {
    void WaitforBlockLoad(void);
    long HasBlockLoaded(void);
    char pad_0[0x8C];
    unsigned long m_8C;
};
void IFFReader::WaitforBlockLoad(void) {
    if (m_8C == 0) {
        return;
    }
    do {
    } while (HasBlockLoaded() == 0);
}
