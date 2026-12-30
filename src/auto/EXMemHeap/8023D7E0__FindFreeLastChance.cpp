// @match _FindFreeLastChance__9EXMemHeapUiUl
// 0x8023D7E0, 124 bytes: EXMemHeap::_FindFreeLastChance(unsigned int, unsigned long)
struct EXMemHeap;
struct EXMemHeap {
    long _FindFreeLastChance(unsigned int, unsigned long);
    static unsigned char m_ForceCompactHeaps;
    static unsigned char m_HeapFailOk;
    long _FindFirstFree(unsigned int);
    long _FindFreeCacheMem(unsigned int);
    void FindLargestFree(void) const;
};
long EXMemHeap::_FindFreeLastChance(unsigned int a1, unsigned long a2) {
    long v1;
    if ((a2 & 64)) {
        return 0;
    }
    v1 = _FindFirstFree(a1);
    if (v1 == 0) {
        v1 = _FindFreeCacheMem(a1);
        if (v1 == 0) {
            if (EXMemHeap::m_HeapFailOk == 0) {
                FindLargestFree();
            }
            EXMemHeap::m_ForceCompactHeaps = 1;
        }
    }
    return v1;
}
