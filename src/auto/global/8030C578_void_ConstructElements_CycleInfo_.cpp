// @match ConstructElements__H1Z9CycleInfo_PX01i_v
// 0x8030C578, 84 bytes: void ConstructElements<CycleInfo>(CycleInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct InventoryItem;
void EXFree(void *);
template <class T, class R> struct EXDataArray {
    char pad_0[12];
    void *m_C;
    void Init(int, int);
    EXDataArray() { Init(0, -1); }
    ~EXDataArray() { EXFree(m_C); }
};
struct CycleInfo {
    char pad_0[8];
    EXDataArray<InventoryItem, InventoryItem &> m_8;
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<CycleInfo>(CycleInfo *, int);
