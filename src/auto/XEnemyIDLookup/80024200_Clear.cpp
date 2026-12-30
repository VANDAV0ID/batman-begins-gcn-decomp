// @match Clear__14XEnemyIDLookup
// 0x80024200, 20 bytes: XEnemyIDLookup::Clear(void)
struct XEnemyIDLookup;
struct XEnemyIDLookup {
    void Clear(void);
    unsigned long m_0;
    unsigned long m_4;
};
void XEnemyIDLookup::Clear(void) {
    m_0 = -1;
    m_4 = 0;
}
