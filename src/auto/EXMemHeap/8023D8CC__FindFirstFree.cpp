// @match _FindFirstFree__9EXMemHeapUi
// 0x8023D8CC, 72 bytes: EXMemHeap::_FindFirstFree(unsigned int)
struct EXMemHeap;
struct S_v3;
struct EXMemHeap {
    S_v3 *_FindFirstFree(unsigned int);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
};
S_v3 *EXMemHeap::_FindFirstFree(unsigned int a1) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    v1 = m_8;
    v2 = (unsigned long)a1 >> 4;
    v3 = (S_v3 *)m_4;
    while ((unsigned long)v3 < (unsigned long)v1) {
        v4 = v3->m_8;
        v5 = v4 >> 4;
        if ((v4 & 1) != 0 && v5 >= v2) {
            return v3;
        }
        v3 = (S_v3 *)((char *)v3 + ((v5 << 4) + 48));
    }
    return 0;
}
