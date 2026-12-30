// @match ConstructElements__H1Z11XMapNetwork_PX01i_v
// 0x803108C4, 76 bytes: void ConstructElements<XMapNetwork>(XMapNetwork *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XMapNetwork { char pad_0[20]; XMapNetwork(); };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XMapNetwork>(XMapNetwork *, int);
