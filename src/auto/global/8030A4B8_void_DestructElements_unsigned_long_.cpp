// @match DestructElements__H1ZUl_PX01i_v
// 0x8030A4B8, 28 bytes: void DestructElements<unsigned long>(unsigned long *, int)
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<unsigned long>(unsigned long *, int);
