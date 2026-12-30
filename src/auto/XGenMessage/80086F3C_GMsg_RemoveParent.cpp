// @match GMsg_RemoveParent__11XGenMessageP11XGenMessage
// 0x80086F3C, 228 bytes: XGenMessage::GMsg_RemoveParent(XGenMessage *)
struct S_o0_10;
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void RemoveAt(int, int);
    void Empty(signed char);
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct XGenMessage {
    void GMsg_RemoveParent(XGenMessage *);
    void _RemoveChild(XGenMessage *);
};
void XGenMessage::GMsg_RemoveParent(XGenMessage *a1) {
    long v1;
    long v2;
    long v3;
    XGenMessage *v5;
    if (a1) {
        v1 = 0;
        if (v1 >= (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
            return;
        }
        v2 = 0;
        do {
            if ((long)*(unsigned long *)((char *)Obj((S_o0_10 *)((char *)this + 16))->m_C + v2) == (long)a1) {
                a1->_RemoveChild(this);
                ((EXDataArray<XGenMessage *, XGenMessage *> *)Obj((S_o0_10 *)((char *)this + 16)))->RemoveAt(v1, 1);
            }
            v1 = v1 + 1;
            v2 = v2 + 4;
        } while (v1 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8);
        return;
    }
    v3 = 0;
    while (v3 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
        v5 = (XGenMessage *)At(Obj((S_o0_10 *)((char *)this + 16))->m_C, v3);
        if (v5) {
            v5->_RemoveChild(this);
        }
        v3 = v3 + 1;
    }
    ((EXDataArray<XGenMessage *, XGenMessage *> *)Obj((S_o0_10 *)((char *)this + 16)))->Empty(1);
}
