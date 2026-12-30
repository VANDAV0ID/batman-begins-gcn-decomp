// @match _RemoveParent__11XGenMessageP11XGenMessage
// 0x80087190, 120 bytes: XGenMessage::_RemoveParent(XGenMessage *)
struct S_o0_10;
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void RemoveAt(int, int);
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XGenMessage {
    void _RemoveParent(XGenMessage *);
};
void XGenMessage::_RemoveParent(XGenMessage *a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
        return;
    }
    v2 = 0;
    do {
        if ((long)*(unsigned long *)(Obj((S_o0_10 *)((char *)this + 16))->m_C + v2) == (long)a1) {
            ((EXDataArray<XGenMessage *, XGenMessage *> *)Obj((S_o0_10 *)((char *)this + 16)))->RemoveAt(v1, 1);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8);
}
