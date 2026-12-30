// @match _FindLastFree__9EXMemHeapUi
// 0x8023D914, 80 bytes: EXMemHeap::_FindLastFree(unsigned int)
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    S_v2 *_FindLastFree(unsigned int);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
S_v2 *EXMemHeap::_FindLastFree(unsigned int a1) {
    unsigned long v1;
    S_v2 *v2;
    v1 = (unsigned long)a1 >> 4;
    v2 = (S_v2 *)m_8;
    while ((long)v2 != (long)m_4) {
        if ((v2->m_8 & 1) != 0 && v2->m_8 >> 4 >= v1) {
            return v2;
        }
        v2 = (S_v2 *)((char *)v2 - ((v2->m_C & -16) + 48));
    }
    return 0;
}
