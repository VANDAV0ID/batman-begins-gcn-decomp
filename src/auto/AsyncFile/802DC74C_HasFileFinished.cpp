// @match HasFileFinished__9AsyncFilei
// 0x802DC74C, 88 bytes: AsyncFile::HasFileFinished(int)
struct AsyncFile;
struct AsyncFile {
    signed char HasFileFinished(int);
    unsigned long m_0;
};
signed char AsyncFile::HasFileFinished(int a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    v1 = a1 & 0xFFFFFF;
    v2 = m_0;
    v3 = v1 * 476;
    if (*(unsigned long *)(v3 + v2 + 460) != 0 && *(unsigned long *)(v3 + v2) != 2) {
        return 1;
    }
    v4 = *(unsigned long *)(v1 * 476 + m_0);
    if (v4 == 3) {
        return 1;
    }
    return v4 == 0;
}
