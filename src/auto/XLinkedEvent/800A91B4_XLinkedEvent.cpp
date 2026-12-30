// @match __12XLinkedEvent
// 0x800A91B4, 24 bytes: XLinkedEvent::XLinkedEvent(void)
struct XLinkedEvent;
struct XLinkedEvent {
    XLinkedEvent(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
XLinkedEvent::XLinkedEvent(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}
