// @match HandleMessages__16XTrigger_OB_DoorUl
// 0x8019496C, 76 bytes: XTrigger_OB_Door::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_OB_Door;
struct XTrigger {
    void HandleMessages(unsigned long);
};
struct XTrigger_OB_Door {
    void HandleMessages(unsigned long);
    char pad_0[0x84];
    unsigned long m_84;
};
void XTrigger_OB_Door::HandleMessages(unsigned long a1) {
    unsigned short v1;
    unsigned long v2;
    v1 = (unsigned short)a1;
    if (v1 == 16) {
        v2 = m_84 | 0x80000000;
    } else {
        if (v1 != 17) {
            goto L5;
        }
        v2 = m_84 & 0x7FFFFFFF;
    }
    m_84 = v2;
L5:;
    ((XTrigger *)this)->HandleMessages(a1);
}
