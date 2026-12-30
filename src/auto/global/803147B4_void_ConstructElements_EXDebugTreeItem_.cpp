// @match ConstructElements__H1Z15EXDebugTreeItem_PX01i_v
// 0x803147B4, 28 bytes: void ConstructElements<EXDebugTreeItem>(EXDebugTreeItem *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXDebugTreeItem { char pad_0[4]; };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXDebugTreeItem>(EXDebugTreeItem *, int);
