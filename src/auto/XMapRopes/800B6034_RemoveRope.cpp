// @match RemoveRope__9XMapRopesP21XItemPhysics_RopeBase
// 0x800B6034, 100 bytes: XMapRopes::RemoveRope(XItemPhysics_RopeBase *)
struct XItemPhysics_RopeBase;
struct XMapRopes;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *> {
    void RemoveAt(int, int);
};
struct XMapRopes {
    void RemoveRope(XItemPhysics_RopeBase *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
void XMapRopes::RemoveRope(XItemPhysics_RopeBase *a1) {
    long v1;
    v1 = 0;
    while (v1 < (long)m_8) {
        if ((long)At(m_C, v1) == (long)a1) {
            ((EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *> *)this)->RemoveAt(v1, 1);
            return;
        }
        v1 = v1 + 1;
    }
}
