// @match DestructElements__H1Z11XMapNetwork_PX01i_v
// 0x80310800, 80 bytes: void DestructElements<XMapNetwork>(XMapNetwork *, int)
struct XMapNetwork { char pad_0[20]; ~XMapNetwork(); };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XMapNetwork>(XMapNetwork *, int);
