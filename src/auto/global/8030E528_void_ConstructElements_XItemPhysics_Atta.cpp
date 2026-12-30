// @match ConstructElements__H1ZP26XItemPhysics_AttachedCloth_PX01i_v
// 0x8030E528, 28 bytes: void ConstructElements<XItemPhysics_AttachedCloth *>(XItemPhysics_AttachedCloth * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XItemPhysics_AttachedCloth;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XItemPhysics_AttachedCloth *>(XItemPhysics_AttachedCloth **, int);
