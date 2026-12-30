// @match DeleteItem__8XTrigger
// 0x80182980, 76 bytes: XTrigger::DeleteItem(void)
struct S_v1;
struct XTrigger;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XTrigger {
    void DeleteItem(void);
    void RemoveLinkedItems(void);
    char pad_0[0x104];
    unsigned long m_104;
};
void XTrigger::DeleteItem(void) {
    S_v1 *v1;
    RemoveLinkedItems();
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v1->m_C |= 16;
    m_104 = 0;
}
