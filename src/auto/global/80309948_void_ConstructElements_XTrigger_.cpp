// @match ConstructElements__H1ZP8XTrigger_PX01i_v
// 0x80309948, 28 bytes: void ConstructElements<XTrigger *>(XTrigger * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XTrigger;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XTrigger *>(XTrigger **, int);
