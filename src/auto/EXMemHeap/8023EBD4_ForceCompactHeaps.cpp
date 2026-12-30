// @match ForceCompactHeaps__9EXMemHeap
// 0x8023EBD4, 12 bytes: EXMemHeap::ForceCompactHeaps(void)
struct EXMemHeap;
struct EXMemHeap {
    static void ForceCompactHeaps(void);
    static unsigned char m_ForceCompactHeaps;
};
void EXMemHeap::ForceCompactHeaps(void) {
    EXMemHeap::m_ForceCompactHeaps = 1;
}
