// @match DelAllItems__6EXMenu
// 0x80241644, 116 bytes: EXMenu::DelAllItems(void)
struct EXMenu;
struct EXMenuItem;
struct EXODList;
struct S_v1;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXMenuItem> {
    void Remove(EXMenuItem *);
};
struct EXMenu {
    long DelAllItems(void);
    static char m_MenuItemAllocator[];
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXMenuItem {
    ~EXMenuItem(void);
};
struct EXODList {
    void RemoveHead(void);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
long EXMenu::DelAllItems(void) {
    S_v1 *v1;
    EXMenuItem *v2;
    v1 = (S_v1 *)m_4;
    while (v1) {
        v2 = (EXMenuItem *)v1->m_8;
        ((EXODList *)((char *)this + 4))->RemoveHead();
        if (v2) {
            v2->~EXMenuItem();
            ((EXAllocator<EXMenuItem> *)EXMenu::m_MenuItemAllocator)->Remove(v2);
        }
        v1 = (S_v1 *)m_4;
    }
    return 1;
}
