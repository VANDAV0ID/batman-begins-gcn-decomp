// @match ConstructElements__H1Z18XZoneCollisionLink_PX01i_v
// 0x80310160, 28 bytes: void ConstructElements<XZoneCollisionLink>(XZoneCollisionLink *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XZoneCollisionLink { char pad_0[4]; };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XZoneCollisionLink>(XZoneCollisionLink *, int);
