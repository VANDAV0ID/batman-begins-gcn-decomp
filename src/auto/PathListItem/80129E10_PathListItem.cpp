// @match __12PathListItem
// 0x80129E10, 24 bytes: PathListItem::PathListItem(void)
struct PathListItem;
struct PathListItem {
    PathListItem(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
PathListItem::PathListItem(void) {
    m_8 = 0;
    m_C = 0;
    m_10 = 0;
}
