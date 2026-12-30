// @match Size__C15EXPlacementItem
// 0x8020EBA4, 8 bytes: EXPlacementItem::Size(void) const
struct EXPlacementItem;
struct EXPlacementItem {
    long Size(void) const;
};
long EXPlacementItem::Size(void) const {
    return 256;
}
