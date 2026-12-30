// @match TypeName__C6EXItem
// 0x8020EBBC, 12 bytes: EXItem::TypeName(void) const
struct EXItem;
struct EXItem {
    char *TypeName(void) const;
};
char *EXItem::TypeName(void) const {
    return "EXItem";
}
