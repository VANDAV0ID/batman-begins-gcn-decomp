// @match GMsg_RemoveChild__11XGenMessageP11XGenMessage
// 0x80087020, 212 bytes: XGenMessage::GMsg_RemoveChild(XGenMessage *)
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void RemoveAt(int, int);
    void Empty(signed char);
};
struct XGenMessage {
    void GMsg_RemoveChild(XGenMessage *);
    void _RemoveParent(XGenMessage *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XGenMessage::GMsg_RemoveChild(XGenMessage *a1) {
    long v1;
    long v2;
    long v3;
    long v4;
    XGenMessage *v5;
    if (a1) {
        v1 = 0;
        if (v1 >= (long)m_8) {
            return;
        }
        v2 = 0;
        while (v1 < (long)m_8) {
            if ((long)*(unsigned long *)(m_C + v2) == (long)a1) {
                a1->_RemoveParent(this);
                ((EXDataArray<XGenMessage *, XGenMessage *> *)this)->RemoveAt(v1, 1);
            }
            v1 = v1 + 1;
            v2 = v2 + 4;
        }
        return;
    }
    v3 = 0;
    if (v3 < (long)m_8) {
        v4 = 0;
        while (v3 < (long)m_8) {
            v5 = (XGenMessage *)*(unsigned long *)(m_C + v4);
            if (v5) {
                v5->_RemoveParent(this);
            }
            v3 = v3 + 1;
            v4 = v4 + 4;
        }
    }
    ((EXDataArray<XGenMessage *, XGenMessage *> *)this)->Empty(1);
}
