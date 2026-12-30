// @match CreateObject__6EXItem
// 0x8020C3D8, 44 bytes: EXItem::CreateObject(void)
struct EXItem;
struct EXItem {
    static EXItem *CreateObject(void);
    EXItem(void);
    long m_0[90];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItem *EXItem::CreateObject(void) {
    return new EXItem;
}
