// @match _AddParent__11XGenMessageP11XGenMessage
// 0x80087168, 40 bytes: XGenMessage::_AddParent(XGenMessage *)
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void Add(XGenMessage *, int);
};
struct XGenMessage {
    void _AddParent(XGenMessage *);
};
void XGenMessage::_AddParent(XGenMessage *a1) {
    ((EXDataArray<XGenMessage *, XGenMessage *> *)((char *)this + 16))->Add(a1, 1);
}
