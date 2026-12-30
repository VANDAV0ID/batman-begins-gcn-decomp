// @match EnableItemEdit__9EXWatcherUlUlUlUlSc
// 0x8027E8CC, 56 bytes: EXWatcher::EnableItemEdit(unsigned long, unsigned long, unsigned long, unsigned long, signed char)
struct EXWatcher;
struct ex;
struct ex {
    struct EXVar32 {
        unsigned long m_0;
    };
};
struct EXWatcher {
    void EnableItemEdit(unsigned long, unsigned long, unsigned long, unsigned long, signed char);
    void EnableItemEdit(unsigned long, ex::EXVar32 &, ex::EXVar32 &, ex::EXVar32 &, signed char);
};
void EXWatcher::EnableItemEdit(unsigned long a1, unsigned long a2, unsigned long a3, unsigned long a4, signed char a5) {
    ex::EXVar32 l8;
    ex::EXVar32 l12;
    ex::EXVar32 l16;
    l8.m_0 = a2;
    l12.m_0 = a3;
    l16.m_0 = a4;
    EnableItemEdit(a1, l8, l12, l16, a5);
}
