// @match CreateObject__5XItem
// 0x8014C30C, 44 bytes: XItem::CreateObject(void)
struct XItem;
struct XItem {
    static XItem *CreateObject(void);
    XItem(void);
    long m_0[98];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItem *XItem::CreateObject(void) {
    return new XItem;
}
