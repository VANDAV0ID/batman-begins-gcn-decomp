// @match ConstructElements__H1Z18EXDebugTreeSection_PX01i_v
// 0x80314618, 56 bytes: void ConstructElements<EXDebugTreeSection>(EXDebugTreeSection *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct Pair {
    long m_0;
    long m_4;
    Pair() { m_0 = 0; m_4 = 0; }
};
struct EXDebugTreeSection {
    char pad_0[12];
    Pair m_C;
    Pair m_14;
    char pad_1C[20];
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXDebugTreeSection>(EXDebugTreeSection *, int);
