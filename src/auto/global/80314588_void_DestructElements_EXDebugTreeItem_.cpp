// @match DestructElements__H1Z15EXDebugTreeItem_PX01i_v
// 0x80314588, 28 bytes: void DestructElements<EXDebugTreeItem>(EXDebugTreeItem *, int)
struct EXDebugTreeItem { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXDebugTreeItem>(EXDebugTreeItem *, int);
