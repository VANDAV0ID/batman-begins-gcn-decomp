// @match RegisterWithInventories__12XCtrlAbilitySc
// 0x80069090, 84 bytes: XCtrlAbility::RegisterWithInventories(signed char)
struct XCtrlAbility;
struct XGenMessage;
struct XCtrlAbility {
    void RegisterWithInventories(signed char);
    long GetInventory(void);
};
struct XGenMessage {
    void GMsg_AddChild(XGenMessage *);
    void GMsg_RemoveChild(XGenMessage *);
};
void XCtrlAbility::RegisterWithInventories(signed char a1) {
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
