// @match _._12PathListItem
// 0x80129E28, 48 bytes: PathListItem::~PathListItem(void)
struct PathListItem;
struct PathListItem {
    ~PathListItem(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
PathListItem::~PathListItem(void) {
    m_8 = 0;
}
