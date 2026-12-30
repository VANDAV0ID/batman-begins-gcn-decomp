// @match FindLargestFree__C9EXMemHeap
// 0x8023EBEC, 56 bytes: EXMemHeap::FindLargestFree(void) const
struct EXMemHeap;
struct S_v1;
struct EXMemHeap {
    unsigned long FindLargestFree(void) const;
    long _FindLargestFree(void) const;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXMemHeap::FindLargestFree(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)_FindLargestFree();
    if (v1) {
        return v1->m_8 & -16;
    }
    return 0;
}
