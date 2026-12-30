// @match DestructElements__H1Z18EXDebugTreeSection_PX01i_v
// 0x803144D0, 28 bytes: void DestructElements<EXDebugTreeSection>(EXDebugTreeSection *, int)
struct EXDebugTreeSection { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXDebugTreeSection>(EXDebugTreeSection *, int);
