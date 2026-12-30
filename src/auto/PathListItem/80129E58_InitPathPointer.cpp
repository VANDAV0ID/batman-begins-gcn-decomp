// @match InitPathPointer__12PathListItemUl
// 0x80129E58, 88 bytes: PathListItem::InitPathPointer(unsigned long)
struct PathListItem;
struct PathListItem {
    long InitPathPointer(unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
long gGetMapPath(unsigned long);
long PathListItem::InitPathPointer(unsigned long a1) {
    long v1;
    m_8 = 0;
    v1 = gGetMapPath(a1);
    m_8 = v1;
    if (v1) {
        m_C = a1;
        return 1;
    }
    return 0;
}
