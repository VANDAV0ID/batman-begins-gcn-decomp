// @match ConstructElements__H1Z14EXMapPlacement_PX01i_v
// 0x80316CD8, 76 bytes: void ConstructElements<EXMapPlacement>(EXMapPlacement *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXMapPlacement { char pad_0[160]; EXMapPlacement(); };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXMapPlacement>(EXMapPlacement *, int);
