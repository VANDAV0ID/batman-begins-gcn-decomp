// @match GMsg_RecieveMessage__11XGenMessageQ27XGenMsg7eGenMsgP11XGenMessagelUl
// 0x8008C9F8, 4 bytes: XGenMessage::GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long)
struct XGenMessage;
struct XGenMsg;
struct XGenMsg {
    enum eGenMsg { eGenMsg_0 };
};
struct XGenMessage {
    void GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long);
};
void XGenMessage::GMsg_RecieveMessage(XGenMsg::eGenMsg a1, XGenMessage *a2, long a3, unsigned long a4) {
}
