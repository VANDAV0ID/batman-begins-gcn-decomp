// @match IsDoingObjectNotification__17XCtrlItemSelector
// 0x8006FC20, 12 bytes: XCtrlItemSelector::IsDoingObjectNotification(void)
struct XCtrlItemSelector;
struct XCtrlItemSelector {
    signed char IsDoingObjectNotification(void);
    char pad_0[0xFB1];
    signed char m_FB1;
};
signed char XCtrlItemSelector::IsDoingObjectNotification(void) {
    return m_FB1;
}
