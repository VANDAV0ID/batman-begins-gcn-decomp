// @match DestructElements__H1Z18XZoneCollisionLink_PX01i_v
// 0x8030FE08, 28 bytes: void DestructElements<XZoneCollisionLink>(XZoneCollisionLink *, int)
struct XZoneCollisionLink { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XZoneCollisionLink>(XZoneCollisionLink *, int);
