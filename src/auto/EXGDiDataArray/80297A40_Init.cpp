// @match Init__14EXGDiDataArrayi
// 0x80297A40, 88 bytes: EXGDiDataArray::Init(int)
struct EXGDiDataArray;
struct EXGDiDataArray {
    void Init(int);
    unsigned long m_0;
    unsigned long m_4;
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
void EXGDiDataArray::Init(int a1) {
    long v1;
    long v2;
    v1 = a1 * 28;
    v2 = _EXAlloc(v1, 1);
    m_0 = v2;
    if (v2) {
        memset((void *)v2, 0, v1);
    }
    m_4 = a1;
}
