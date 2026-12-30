// @match ConstructElements__H1ZUl_PX01i_v
// 0x8030A548, 28 bytes: void ConstructElements<unsigned long>(unsigned long *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<unsigned long>(unsigned long *, int);
