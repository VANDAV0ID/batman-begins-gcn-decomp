// @match ReadU32__9IFFReader
// 0x802DDC08, 60 bytes: IFFReader::ReadU32(void)
struct IFFReader;
struct IFFReader {
    long ReadU32(void);
    long ReadU32NoSwap(void);
};
long IFFReader::ReadU32(void) {
    long v1;
    v1 = ReadU32NoSwap();
    return (((v1 << 24) | ((v1 << 8) & 0xFF0000)) | (((unsigned long)v1 >> 8) & 65280)) | ((unsigned long)v1 >> 24);
}
