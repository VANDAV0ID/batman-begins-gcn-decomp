// @match DeleteItem__11XTrigger_PL
// 0x80196BBC, 52 bytes: XTrigger_PL::DeleteItem(void)
struct XTrigger;
struct XTrigger_PL;
struct XTrigger {
    void RemoveLinkedItems(void);
};
struct XTrigger_PL {
    void DeleteItem(void);
    char pad_0[0x104];
    unsigned long m_104;
};
void XTrigger_PL::DeleteItem(void) {
    ((XTrigger *)this)->RemoveLinkedItems();
    m_104 = 0;
}
