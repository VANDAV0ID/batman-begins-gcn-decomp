// @match UpdateSelection__17XCtrlItemSelectorP9Inventory
// 0x8006F6D0, 144 bytes: XCtrlItemSelector::UpdateSelection(Inventory *)
struct Inventory;
struct S_v1;
struct XCtrlItemSelector;
struct Inventory {
    long GetItem(long);
};
struct S_v1 {
    unsigned long m_0;
};
struct XCtrlItemSelector {
    void UpdateSelection(Inventory *);
    void SetSelection(long);
    char pad_0[0x6C4];
    unsigned long *m_6C4;
    unsigned long m_6C8;
};
void XCtrlItemSelector::UpdateSelection(Inventory *a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    v1 = (S_v1 *)a1->GetItem(0);
    if (v1) {
        v2 = 0;
        v3 = v1->m_0;
        while (v2 < (long)m_6C8) {
            if (((unsigned long *)m_6C4)[v2] == v3) {
                SetSelection(v2);
                return;
            }
            v2 = v2 + 1;
        }
    }
    SetSelection(-1);
}
