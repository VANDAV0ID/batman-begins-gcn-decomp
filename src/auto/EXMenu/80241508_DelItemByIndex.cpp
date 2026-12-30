// @match DelItemByIndex__6EXMenuUl
// 0x80241508, 104 bytes: EXMenu::DelItemByIndex(unsigned long)
struct EXMenu;
struct EXODList;
struct EXODListItem;
struct EXMenu {
    long DelItemByIndex(unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXODList {
    void Remove(EXODListItem *);
};
struct EXODListItem {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
long EXMenu::DelItemByIndex(unsigned long a1) {
    long v1;
    EXODListItem *v2;
    v1 = 0;
    v2 = (EXODListItem *)m_4;
    if (v2) {
        do {
            if (v2->m_8) {
                if (v1 == a1) {
                    ((EXODList *)((char *)this + 4))->Remove(v2);
                    return 1;
                }
                v1 = v1 + 1;
            }
            v2 = (EXODListItem *)v2->m_4;
        } while (v2);
    }
    return 0;
}
