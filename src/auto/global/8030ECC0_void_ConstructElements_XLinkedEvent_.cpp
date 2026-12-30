// @match ConstructElements__H1ZP12XLinkedEvent_PX01i_v
// 0x8030ECC0, 28 bytes: void ConstructElements<XLinkedEvent *>(XLinkedEvent * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XLinkedEvent;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XLinkedEvent *>(XLinkedEvent **, int);
