// @match __11XGenMessage
// 0x80086D9C, 92 bytes: XGenMessage::XGenMessage(void)
struct XGenMessage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGenMessage *, XGenMessage *> {
    void Init(int, int);
};
struct XGenMessage {
    XGenMessage(void);
    void Initialise(void);
    char pad_0[0x20];
    virtual void vf_008(void);
};
XGenMessage::XGenMessage(void) {
    ((EXDataArray<XGenMessage *, XGenMessage *> *)this)->Init(0, -1);
    ((EXDataArray<XGenMessage *, XGenMessage *> *)((char *)this + 16))->Init(0, -1);
    Initialise();
}
