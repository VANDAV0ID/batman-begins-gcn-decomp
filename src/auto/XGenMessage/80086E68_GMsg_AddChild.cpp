// @match GMsg_AddChild__11XGenMessageP11XGenMessage
// 0x80086E68, 72 bytes: XGenMessage::GMsg_AddChild(XGenMessage *)
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void Add(XGenMessage *, int);
};
struct XGenMessage {
    void GMsg_AddChild(XGenMessage *);
    void _AddParent(XGenMessage *);
};
void XGenMessage::GMsg_AddChild(XGenMessage *a1) {
    if (a1 == 0) {
        return;
    }
    ((EXDataArray<XGenMessage *, XGenMessage *> *)this)->Add(a1, 1);
    a1->_AddParent(this);
}
