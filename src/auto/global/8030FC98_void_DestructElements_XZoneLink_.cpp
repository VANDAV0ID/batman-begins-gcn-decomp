// @match DestructElements__H1Z9XZoneLink_PX01i_v
// 0x8030FC98, 28 bytes: void DestructElements<XZoneLink>(XZoneLink *, int)
struct XZoneLink { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XZoneLink>(XZoneLink *, int);
