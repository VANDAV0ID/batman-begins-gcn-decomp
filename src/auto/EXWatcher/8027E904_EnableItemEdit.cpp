// @match EnableItemEdit__9EXWatcherUllllSc
// 0x8027E904, 56 bytes: EXWatcher::EnableItemEdit(unsigned long, long, long, long, signed char)
struct EXWatcher;
struct ex;
struct ex {
    struct EXVar32 {
        unsigned long m_0;
    };
};
struct EXWatcher {
    void EnableItemEdit(unsigned long, long, long, long, signed char);
    void EnableItemEdit(unsigned long, ex::EXVar32 &, ex::EXVar32 &, ex::EXVar32 &, signed char);
};
void EXWatcher::EnableItemEdit(unsigned long a1, long a2, long a3, long a4, signed char a5) {
    ex::EXVar32 l8;
    ex::EXVar32 l12;
    ex::EXVar32 l16;
    l8.m_0 = a2;
    l12.m_0 = a3;
    l16.m_0 = a4;
    EnableItemEdit(a1, l8, l12, l16, a5);
}
