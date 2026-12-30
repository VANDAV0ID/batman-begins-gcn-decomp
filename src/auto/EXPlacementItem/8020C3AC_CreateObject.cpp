// @match CreateObject__15EXPlacementItem
// 0x8020C3AC, 44 bytes: EXPlacementItem::CreateObject(void)
struct EXPlacementItem;
struct EXPlacementItem {
    static EXPlacementItem *CreateObject(void);
    EXPlacementItem(void);
    long m_0[64];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXPlacementItem *EXPlacementItem::CreateObject(void) {
    return new EXPlacementItem;
}
