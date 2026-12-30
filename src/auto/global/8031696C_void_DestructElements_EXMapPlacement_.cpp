// @match DestructElements__H1Z14EXMapPlacement_PX01i_v
// 0x8031696C, 80 bytes: void DestructElements<EXMapPlacement>(EXMapPlacement *, int)
struct EXMapPlacement { char pad_0[160]; ~EXMapPlacement(); };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXMapPlacement>(EXMapPlacement *, int);
