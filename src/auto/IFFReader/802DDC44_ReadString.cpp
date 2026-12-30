// @match ReadString__9IFFReaderPcUl
// 0x802DDC44, 88 bytes: IFFReader::ReadString(char *, unsigned long)
struct IFFReader;
struct S_v2;
struct IFFReader {
    void ReadString(char *, unsigned long);
    long ReadU32NoSwap(void);
};
struct S_v2 {
    unsigned long m_0;
};
void IFFReader::ReadString(char *a1, unsigned long a2) {
    long v1;
    S_v2 *v2;
    v1 = 0;
    v2 = (S_v2 *)a1;
    if ((unsigned long)v1 >= a2) {
        return;
    }
    do {
        v1 = v1 + 4;
        v2->m_0 = ReadU32NoSwap();
        v2 = (S_v2 *)((char *)v2 + 4);
    } while ((unsigned long)v1 < a2);
}
