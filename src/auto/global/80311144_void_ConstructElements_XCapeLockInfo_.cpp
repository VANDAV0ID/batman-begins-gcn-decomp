// @match ConstructElements__H1Z13XCapeLockInfo_PX01i_v
// 0x80311144, 84 bytes: void ConstructElements<XCapeLockInfo>(XCapeLockInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XLockedBone;
template <class T, class R> struct EXArray { char pad_0[20]; EXArray(); };
struct XCapeLockInfo {
    long m_0;
    EXArray<XLockedBone, XLockedBone &> m_4;
    XCapeLockInfo() { m_0 = 0; }
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XCapeLockInfo>(XCapeLockInfo *, int);
