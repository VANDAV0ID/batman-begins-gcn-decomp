// @match SetReciever__12XLinkedEventP15XDynamicCmdBase
// 0x8030FA44, 8 bytes: XLinkedEvent::SetReciever(XDynamicCmdBase *)
struct XDynamicCmdBase;
struct XLinkedEvent;
struct XLinkedEvent {
    void SetReciever(XDynamicCmdBase *);
    char pad_0[0x8];
    XDynamicCmdBase *m_8;
};
void XLinkedEvent::SetReciever(XDynamicCmdBase *a1) {
    m_8 = a1;
}
