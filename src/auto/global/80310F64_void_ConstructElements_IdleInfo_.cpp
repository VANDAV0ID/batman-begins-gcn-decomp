// @match ConstructElements__H1Z8IdleInfo_PX01i_v
// 0x80310F64, 84 bytes: void ConstructElements<IdleInfo>(IdleInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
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
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<IdleInfo>(IdleInfo *, int);
