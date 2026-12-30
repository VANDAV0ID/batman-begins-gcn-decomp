// @match RemoveAll__14EXGDiDataArray
// 0x80297A98, 136 bytes: EXGDiDataArray::RemoveAll(void)
struct EXGDiData;
struct EXGDiDataArray;
struct EXGDiData {
    void Release(void);
};
struct EXGDiDataArray {
    void RemoveAll(void);
    unsigned long m_0;
    unsigned long m_4;
};
void EXFree(void *);
void EXGDiDataArray::RemoveAll(void) {
    long v1;
    long v2;
    unsigned long v3;
    if (m_0 == 0) {
        return;
    }
    v1 = 0;
    if (v1 < (long)m_4) {
        v2 = 0;
        while (v1 < (long)m_4) {
            v1 = v1 + 1;
            ((EXGDiData *)(m_0 + v2))->Release();
            v2 = v2 + 28;
        }
    }
    v3 = m_0;
    if (v3) {
        EXFree((void *)v3);
        m_0 = 0;
    }
    m_4 = 0;
}
