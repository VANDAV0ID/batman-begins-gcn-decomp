// @match SetItem__26XGameController_WalkToExitP5XItem
// 0x8010B71C, 8 bytes: XGameController_WalkToExit::SetItem(XItem *)
struct XGameController_WalkToExit;
struct XItem;
struct XGameController_WalkToExit {
    void SetItem(XItem *);
    XItem *m_0;
};
void XGameController_WalkToExit::SetItem(XItem *a1) {
    m_0 = a1;
}
