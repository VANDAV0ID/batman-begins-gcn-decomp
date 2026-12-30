// @match SetEvent__12XLinkedEventQ29nsDynamic7eEvents
// 0x8030FA4C, 8 bytes: XLinkedEvent::SetEvent(nsDynamic::eEvents)
struct XLinkedEvent;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XLinkedEvent {
    void SetEvent(nsDynamic::eEvents);
    unsigned long m_0;
};
void XLinkedEvent::SetEvent(nsDynamic::eEvents a1) {
    m_0 = a1;
}
