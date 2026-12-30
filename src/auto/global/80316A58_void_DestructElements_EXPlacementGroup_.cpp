// @match DestructElements__H1Z16EXPlacementGroup_PX01i_v
// 0x80316A58, 28 bytes: void DestructElements<EXPlacementGroup>(EXPlacementGroup *, int)
struct EXPlacementGroup { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXPlacementGroup>(EXPlacementGroup *, int);
