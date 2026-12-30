// @match GMsg_RecieveMessage__17XCtrlItemSelectorQ27XGenMsg7eGenMsgP11XGenMessagelUl
// 0x8006FC2C, 112 bytes: XCtrlItemSelector::GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long)
struct Inventory;
struct XCtrlItemSelector;
struct XGenMessage;
struct XGenMsg;
struct XGenMsg {
    enum eGenMsg { eGenMsg_0 };
};
struct XCtrlItemSelector {
    void GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long);
    void DoNewObjectNotification(unsigned long, long);
    void UpdateAmounts(Inventory *);
    char pad_0[0x4];
    unsigned long m_4;
};
void XCtrlItemSelector::GMsg_RecieveMessage(XGenMsg::eGenMsg a1, XGenMessage *a2, long a3, unsigned long a4) {
    long v1;
    if (a1 < 0) {
        return;
    }
    if (a1 > 1 && a1 != 6) {
        return;
    }
    if (a3 >= 0) {
        DoNewObjectNotification(a4, a3);
        return;
    }
    v1 = 1;
    if ((m_4 & 16) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    UpdateAmounts(0);
}
