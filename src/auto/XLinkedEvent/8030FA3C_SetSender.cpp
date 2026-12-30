// @match SetSender__12XLinkedEventP15XDynamicCmdBase
// 0x8030FA3C, 8 bytes: XLinkedEvent::SetSender(XDynamicCmdBase *)
struct XDynamicCmdBase;
struct XLinkedEvent;
struct XLinkedEvent {
    void SetSender(XDynamicCmdBase *);
    char pad_0[0x4];
    XDynamicCmdBase *m_4;
};
void XLinkedEvent::SetSender(XDynamicCmdBase *a1) {
    m_4 = a1;
}
