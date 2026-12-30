// @match DestructElements__H1Z8IdleInfo_PX01i_v
// 0x80310D48, 76 bytes: void DestructElements<IdleInfo>(IdleInfo *, int)
struct IdleProb;
void EXFree(void *);
template <class T, class R> struct EXDataArray {
    char pad_0[12];
    void *m_C;
    void Init(int, int);
    EXDataArray() { Init(0, -1); }
    ~EXDataArray() { EXFree(m_C); }
};
struct IdleInfo {
    char pad_0[20];
    EXDataArray<IdleProb, IdleProb &> m_14;
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<IdleInfo>(IdleInfo *, int);
