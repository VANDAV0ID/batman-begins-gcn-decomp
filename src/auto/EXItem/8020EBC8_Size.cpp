// @match Size__C6EXItem
// 0x8020EBC8, 8 bytes: EXItem::Size(void) const
struct EXItem;
struct EXItem {
    long Size(void) const;
};
long EXItem::Size(void) const {
    return 360;
}
