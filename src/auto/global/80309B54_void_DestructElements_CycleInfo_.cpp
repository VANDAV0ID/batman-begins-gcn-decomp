// @match DestructElements__H1Z9CycleInfo_PX01i_v
// 0x80309B54, 76 bytes: void DestructElements<CycleInfo>(CycleInfo *, int)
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
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<CycleInfo>(CycleInfo *, int);
