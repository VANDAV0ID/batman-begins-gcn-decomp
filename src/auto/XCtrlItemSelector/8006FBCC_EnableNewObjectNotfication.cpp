// @match EnableNewObjectNotfication__17XCtrlItemSelectorSc
// 0x8006FBCC, 84 bytes: XCtrlItemSelector::EnableNewObjectNotfication(signed char)
struct XCtrlBase;
struct XCtrlItemSelector;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlItemSelector {
    void EnableNewObjectNotfication(signed char);
    long IsDoingObjectNotification(void);
    char pad_0[0xFB0];
    unsigned char m_FB0;
    unsigned char m_FB1;
};
void XCtrlItemSelector::EnableNewObjectNotfication(signed char a1) {
    m_FB0 = a1;
    if (a1) {
        return;
    }
    if (IsDoingObjectNotification() == 0) {
        return;
    }
    m_FB1 = a1;
    ((XCtrlBase *)((char *)this + 3308))->SetCtrlFlag(0);
}
