// @match AddSpace__t11EXDataArray2Z16EXAllocatorBlockZR16EXAllocatorBlocki
// 0x803152E0, 92 bytes: EXDataArray<EXAllocatorBlock, EXAllocatorBlock &>::AddSpace(int)
struct EXAllocatorBlock;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> {
    long AddSpace(int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
long EXDataArray<EXAllocatorBlock, EXAllocatorBlock &>::AddSpace(int a1) {
    unsigned long v1;
    long v2;
    v1 = m_8;
    v2 = v1 + a1;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    m_8 += a1;
    return m_C + (v1 << 3);
}
