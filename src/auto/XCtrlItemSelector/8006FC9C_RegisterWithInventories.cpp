// @match RegisterWithInventories__17XCtrlItemSelectorSc
// 0x8006FC9C, 84 bytes: XCtrlItemSelector::RegisterWithInventories(signed char)
struct XCtrlItemSelector;
struct XGenMessage;
struct XCtrlItemSelector {
    void RegisterWithInventories(signed char);
    long GetInventory(void);
};
struct XGenMessage {
    void GMsg_AddChild(XGenMessage *);
    void GMsg_RemoveChild(XGenMessage *);
};
void XCtrlItemSelector::RegisterWithInventories(signed char a1) {
    XGenMessage *v1;
    v1 = (XGenMessage *)GetInventory();
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->GMsg_AddChild((XGenMessage *)((char *)this + 128));
        return;
    }
    v1->GMsg_RemoveChild((XGenMessage *)((char *)this + 128));
}
