// @match DelItemByID__6EXMenuUlSc
// 0x80241570, 212 bytes: EXMenu::DelItemByID(unsigned long, signed char)
struct EXMenu;
struct EXMenuItem;
struct EXODList;
struct EXODListItem;
struct S_v1;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXMenuItem> {
    void Remove(EXMenuItem *);
};
struct EXMenu {
    long DelItemByID(unsigned long, signed char);
    static char m_MenuItemAllocator[];
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXMenuItem {
    ~EXMenuItem(void);
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
struct EXODList {
    void Remove(EXODListItem *);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
long EXMenu::DelItemByID(unsigned long a1, signed char a2) {
    S_v1 *v1;
    EXMenuItem *v2;
    EXMenu *v3;
    v1 = (S_v1 *)m_4;
    while (v1) {
        v2 = (EXMenuItem *)v1->m_8;
        if (v2) {
            if (v2->m_10 == a1) {
                ((EXODList *)((char *)this + 4))->Remove((EXODListItem *)v1);
                v2->~EXMenuItem();
                ((EXAllocator<EXMenuItem> *)EXMenu::m_MenuItemAllocator)->Remove(v2);
                return 1;
            }
            if (a2) {
                v3 = (EXMenu *)v2->m_14;
                if (v3 != 0 && v3->DelItemByID(a1, a2) != 0) {
                    return 1;
                }
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}
