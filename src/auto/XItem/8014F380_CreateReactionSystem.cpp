// @match CreateReactionSystem__5XItem
// 0x8014F380, 104 bytes: XItem::CreateReactionSystem(void)
struct XItem;
struct XReactionSystem;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XItem {
    long CreateReactionSystem(void);
    char pad_0[0x16C];
    XReactionSystem *m_16C;
};
struct XReactionSystem {
    ~XReactionSystem(void);
    XReactionSystem(XItem *);
    long m_0[9];
};
long XItem::CreateReactionSystem(void) {
    XReactionSystem *v1;
    long v2;
    delete m_16C;
    v1 = new XReactionSystem(this);
    v2 = 1;
    m_16C = v1;
    if (v1 == 0) {
        v2 = 0;
    }
    return v2;
}
