// @match GetChunkHeaderData__9IFFReader
// 0x802DD978, 20 bytes: IFFReader::GetChunkHeaderData(void)
struct IFFReader;
struct IFFReader {
    long GetChunkHeaderData(void);
    char pad_0[0x78];
    unsigned long m_78;
};
long IFFReader::GetChunkHeaderData(void) {
    return (long)((char *)this + (m_78 * 12 + -12));
}
