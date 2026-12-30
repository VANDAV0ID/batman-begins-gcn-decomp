// @match SFXGetImportance__7SFXItem
// 0x802D4A98, 16 bytes: SFXItem::SFXGetImportance(void)
struct SFXItem;
struct S_SFXItem_348;
struct SFXItem {
    signed char SFXGetImportance(void);
    char pad_0[0x348];
    S_SFXItem_348 *m_348;
};
struct S_SFXItem_348 {
    char pad_0[0x9];
    signed char m_9;
};
signed char SFXItem::SFXGetImportance(void) {
    return m_348->m_9;
}
