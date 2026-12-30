// @match DestructElements__H1Z13XCapeLockInfo_PX01i_v
// 0x8030A988, 80 bytes: void DestructElements<XCapeLockInfo>(XCapeLockInfo *, int)
struct XLockedBone;
template <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };
struct XCapeLockInfo {
    long m_0;
    EXArray<XLockedBone, XLockedBone &> m_4;
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XCapeLockInfo>(XCapeLockInfo *, int);
