// @match EnableAutoHeapCompact__9EXMemHeapSc
// 0x8023EBCC, 8 bytes: EXMemHeap::EnableAutoHeapCompact(signed char)
struct EXMemHeap;
struct EXMemHeap {
    static void EnableAutoHeapCompact(signed char);
    static unsigned char m_EnableCompactHeaps;
};
void EXMemHeap::EnableAutoHeapCompact(signed char a1) {
    EXMemHeap::m_EnableCompactHeaps = a1;
}
