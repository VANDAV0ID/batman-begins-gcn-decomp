// @match ConstructElements__H1ZP12EXWIDGETINFO_PX01i_v
// 0x80319FA0, 28 bytes: void ConstructElements<EXWIDGETINFO *>(EXWIDGETINFO * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXWIDGETINFO;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXWIDGETINFO *>(EXWIDGETINFO **, int);
