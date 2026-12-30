// @match DestructElements__H1Z11XLockedBone_PX01i_v
// 0x8030A6F0, 80 bytes: void DestructElements<XLockedBone>(XLockedBone *, int)
template <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };
struct XLockedBone {
    char pad_0[16];
    EXArray<unsigned long, unsigned long &> m_10;
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XLockedBone>(XLockedBone *, int);
