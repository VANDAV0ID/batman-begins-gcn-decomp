// @match DelItem__9EXWatcherUl
// 0x8027E768, 68 bytes: EXWatcher::DelItem(unsigned long)
struct EXDebugTree;
struct EXWatcher;
struct S_v3;
struct EXDebugTree {
    void DelItem(unsigned long);
};
struct EXWatcher {
    void DelItem(unsigned long);
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x14];
    unsigned long m_38;
};
struct S_v3 {
    char pad_0[0x10];
    unsigned long m_10;
};
void EXWatcher::DelItem(unsigned long a1) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = a1 << 4;
    v2 = a1 * 40;
    *(unsigned long *)(m_38 + v1) = 0;
    v3 = (S_v3 *)(m_20 + v2);
    v3->m_10 = 0;
    ((EXDebugTree *)this)->DelItem(a1);
}
