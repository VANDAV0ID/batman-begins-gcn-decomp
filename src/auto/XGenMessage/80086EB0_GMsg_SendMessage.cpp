// @match GMsg_SendMessage__11XGenMessageQ27XGenMsg7eGenMsglUl
// 0x80086EB0, 140 bytes: XGenMessage::GMsg_SendMessage(XGenMsg::eGenMsg, long, unsigned long)
struct S_v3;
struct XGenMessage;
struct XGenMsg;
struct XGenMsg {
    enum eGenMsg { eGenMsg_0 };
};
struct S_v3_base {
    char pad_0[0x20];
    virtual void vf_008(void);
    virtual void vf_00C(long, char *, long, long);
};
struct S_v3 : S_v3_base {
};
struct XGenMessage {
    void GMsg_SendMessage(XGenMsg::eGenMsg, long, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XGenMessage::GMsg_SendMessage(XGenMsg::eGenMsg a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (S_v3 *)*(unsigned long *)(m_C + v2);
        if (v3) {
            v3->vf_00C(a1, (char *)this, a2, a3);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)m_8);
}
