// @match DestructElements__H1ZP26XItemPhysics_AttachedCloth_PX01i_v
// 0x8030E50C, 28 bytes: void DestructElements<XItemPhysics_AttachedCloth *>(XItemPhysics_AttachedCloth * *, int)
struct XItemPhysics_AttachedCloth;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XItemPhysics_AttachedCloth *>(XItemPhysics_AttachedCloth **, int);
