// @match AddSubMenu__6EXMenuR8EXStringUl
// 0x80241404, 144 bytes: EXMenu::AddSubMenu(EXString &, unsigned long)
struct EXMenu;
struct EXMenuItem;
struct EXODList;
struct EXODListItem;
struct EXString;
struct S_v1;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXMenuItem> {
    long Get(void);
};
struct EXMenu {
    EXMenu *AddSubMenu(EXString &, unsigned long);
    static char m_MenuItemAllocator[];
    EXMenu(void);
    unsigned char m_0;
    char pad_1[0x1B];
};
struct EXODList {
    void AddTail(EXODListItem *, void *);
};
struct EXString {
    void operator=(EXString &);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
    EXMenu *m_14;
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXMenu *EXMenu::AddSubMenu(EXString &a1, unsigned long a2) {
    S_v1 *v1;
    EXMenu *v2;
    v1 = (S_v1 *)((EXAllocator<EXMenuItem> *)EXMenu::m_MenuItemAllocator)->Get();
    if (v1) {
        v1->m_C = 0;
    }
    ((EXString *)((char *)v1 + 12))->operator=(a1);
    v1->m_10 = a2;
    v2 = new EXMenu;
    v1->m_14 = v2;
    v2->m_0 = 0;
    ((EXODList *)((char *)this + 4))->AddTail((EXODListItem *)v1, (void *)v1);
    return v1->m_14;
}
