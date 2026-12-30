// @match ObjectNotificationEnabled__17XCtrlItemSelector
// 0x8006FBC0, 12 bytes: XCtrlItemSelector::ObjectNotificationEnabled(void)
struct XCtrlItemSelector;
struct XCtrlItemSelector {
    signed char ObjectNotificationEnabled(void);
    char pad_0[0xFB0];
    signed char m_FB0;
};
signed char XCtrlItemSelector::ObjectNotificationEnabled(void) {
    return m_FB0;
}
