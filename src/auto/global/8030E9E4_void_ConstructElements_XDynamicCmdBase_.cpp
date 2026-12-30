// @match ConstructElements__H1ZP15XDynamicCmdBase_PX01i_v
// 0x8030E9E4, 28 bytes: void ConstructElements<XDynamicCmdBase *>(XDynamicCmdBase * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XDynamicCmdBase;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XDynamicCmdBase *>(XDynamicCmdBase **, int);
