// @match Init__9AsyncFilei
// 0x802DC144, 148 bytes: AsyncFile::Init(int)
struct AsyncFile;
struct S_i0;
struct S_i1;
struct AsyncFile {
    void Init(int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x1D8];
};
struct S_i1 {
    char pad_0[0x1A8];
    unsigned long m_1A8;
    char pad_1AC[0x30];
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
void AsyncFile::Init(int a1) {
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    long v6;
    m_8 = a1;
    m_4 = 0;
    m_0 = _EXAlloc(a1 * 476, 0);
    v6 = 0;
    while (v6 < a1) {
        v3 = m_0;
        memset((void *)(v6 * 476 + v3), 0, 476);
        v4 = m_0;
        ((S_i0 *)v4)[v6].m_0 = 3;
        v5 = m_0;
        ((S_i1 *)v5)[v6].m_1A8 = -1;
        v6 = v6 + 1;
    }
}
