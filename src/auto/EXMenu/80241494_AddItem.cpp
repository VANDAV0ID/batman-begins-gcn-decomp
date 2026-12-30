// @match AddItem__6EXMenuR8EXStringUl
// 0x80241494, 116 bytes: EXMenu::AddItem(EXString &, unsigned long)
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
    void AddItem(EXString &, unsigned long);
    static char m_MenuItemAllocator[];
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
    unsigned long m_14;
};
void EXMenu::AddItem(EXString &a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((EXAllocator<EXMenuItem> *)EXMenu::m_MenuItemAllocator)->Get();
    if (v1) {
        v1->m_C = 0;
    }
    ((EXString *)((char *)v1 + 12))->operator=(a1);
    v1->m_10 = a2;
    v1->m_14 = 0;
    ((EXODList *)((char *)this + 4))->AddTail((EXODListItem *)v1, (void *)v1);
}
