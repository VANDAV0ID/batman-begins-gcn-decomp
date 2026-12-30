// @match Invalidate__15EXPlacementItemUl
// 0x8020C6BC, 20 bytes: EXPlacementItem::Invalidate(unsigned long)
struct EXPlacementItem;
struct EXPlacementItem {
    void Invalidate(unsigned long);
    char pad_0[0x82];
    unsigned char m_82;
};
void EXPlacementItem::Invalidate(unsigned long a1) {
    if ((a1 & 128) == 0) {
        return;
    }
    m_82 = 0;
}
