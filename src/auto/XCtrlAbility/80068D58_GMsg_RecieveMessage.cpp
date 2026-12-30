// @match GMsg_RecieveMessage__12XCtrlAbilityQ27XGenMsg7eGenMsgP11XGenMessagelUl
// 0x80068D58, 72 bytes: XCtrlAbility::GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long)
struct XCtrlAbility;
struct XGenMessage;
struct XGenMsg;
struct XGenMsg {
    enum eGenMsg { eGenMsg_0 };
};
struct XCtrlAbility {
    void GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long);
    void DoNewObjectNotification(unsigned long, long);
};
void XCtrlAbility::GMsg_RecieveMessage(XGenMsg::eGenMsg a1, XGenMessage *a2, long a3, unsigned long a4) {
    if (a1 < 0) {
        return;
    }
    if (a1 > 1 && a1 != 6) {
        return;
    }
    if (a3 < 0) {
        return;
    }
    DoNewObjectNotification(a4, a3);
}
