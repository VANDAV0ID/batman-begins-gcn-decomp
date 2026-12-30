// @match _RemoveChild__11XGenMessageP11XGenMessage
// 0x800870F4, 116 bytes: XGenMessage::_RemoveChild(XGenMessage *)
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void RemoveAt(int, int);
};
struct XGenMessage {
    void _RemoveChild(XGenMessage *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XGenMessage::_RemoveChild(XGenMessage *a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        if ((long)*(unsigned long *)(m_C + v2) == (long)a1) {
            ((EXDataArray<XGenMessage *, XGenMessage *> *)this)->RemoveAt(v1, 1);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)m_8);
}
