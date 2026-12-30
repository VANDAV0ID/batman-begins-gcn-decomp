// @match GetRuntimeClass__C15EXPlacementItem
// 0x8020EB8C, 12 bytes: EXPlacementItem::GetRuntimeClass(void) const
struct EXPlacementItem;
struct EXPlacementItem {
    char *GetRuntimeClass(void) const;
    static char classEXPlacementItem[];
};
char *EXPlacementItem::GetRuntimeClass(void) const {
    return EXPlacementItem::classEXPlacementItem;
}
