// @match TypeName__C15EXPlacementItem
// 0x8020EB98, 12 bytes: EXPlacementItem::TypeName(void) const
struct EXPlacementItem;
struct EXPlacementItem {
    char *TypeName(void) const;
};
char *EXPlacementItem::TypeName(void) const {
    return "EXPlacementItem";
}
