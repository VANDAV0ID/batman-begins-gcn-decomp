// @match ConstructElements__H1Z15WIDGETSORTORDER_PX01i_v
// 0x80319D68, 28 bytes: void ConstructElements<WIDGETSORTORDER>(WIDGETSORTORDER *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct WIDGETSORTORDER { char pad_0[4]; };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<WIDGETSORTORDER>(WIDGETSORTORDER *, int);
