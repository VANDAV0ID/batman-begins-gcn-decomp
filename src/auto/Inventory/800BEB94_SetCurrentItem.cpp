// @match SetCurrentItem__9Inventoryll
// 0x800BEB94, 220 bytes: Inventory::SetCurrentItem(long, long)
struct Inventory;
struct InventoryItem;
struct S_v3;
struct XGenMessage;
struct XGenMsg;
struct XGenMsg {
    enum eGenMsg { eGenMsg_0 };
};
struct Inventory {
    void SetCurrentItem(long, long);
    void SetCurItemPtr(InventoryItem *);
    char pad_0[0x24];
    unsigned long m_24;
    char pad_28[0x28];
    unsigned long m_50;
};
struct S_v3 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XGenMessage {
    void GMsg_SendMessage(XGenMsg::eGenMsg, long, unsigned long);
};
void Inventory::SetCurrentItem(long a1, long a2) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    v1 = -1;
    if (a1 != -1) {
        v2 = a1 * 24;
        v3 = (S_v3 *)((char *)this + 44);
        v1 = *(unsigned long *)(v3->m_C + v2);
        SetCurItemPtr(0);
        v4 = m_24;
        m_24 = a1;
        ((XGenMessage *)this)->GMsg_SendMessage((XGenMsg::eGenMsg)4, v4, a1);
        *(unsigned long *)(v3->m_C + v2) = a2;
        if (a2 != -1) {
            m_50 = *(unsigned long *)(v3->m_C + v2 + 20) + (a2 << 4);
            goto L5;
        }
        m_50 = 0;
    } else {
        SetCurItemPtr(0);
        v5 = m_24;
        m_24 = v1;
        ((XGenMessage *)this)->GMsg_SendMessage((XGenMsg::eGenMsg)4, v5, -1);
    }
L5:;
    ((XGenMessage *)this)->GMsg_SendMessage((XGenMsg::eGenMsg)5, a1, v1);
}
