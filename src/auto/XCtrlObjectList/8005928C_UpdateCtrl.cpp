// @match UpdateCtrl__15XCtrlObjectList
// 0x8005928C, 76 bytes: XCtrlObjectList::UpdateCtrl(void)
struct XCtrlObjectList;
struct XCtrlObjectList {
    void UpdateCtrl(void);
    void UpdateScroll(signed char);
    long IsScrolling(void);
    char pad_0[0x11C];
    unsigned long m_11C;
};
void XCtrlObjectList::UpdateCtrl(void) {
    if (IsScrolling() == 0) {
        return;
    }
    m_11C += 1;
    UpdateScroll(0);
}
