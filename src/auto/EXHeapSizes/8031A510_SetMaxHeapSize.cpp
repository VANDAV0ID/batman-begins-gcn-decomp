// @match SetMaxHeapSize__11EXHeapSizesUl
// 0x8031A510, 8 bytes: EXHeapSizes::SetMaxHeapSize(unsigned long)
struct EXHeapSizes;
struct EXHeapSizes {
    void SetMaxHeapSize(unsigned long);
    unsigned long m_0;
};
void EXHeapSizes::SetMaxHeapSize(unsigned long a1) {
    m_0 = a1;
}
