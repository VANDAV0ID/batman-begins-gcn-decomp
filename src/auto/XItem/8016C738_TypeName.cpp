// @match TypeName__C5XItem
// 0x8016C738, 12 bytes: XItem::TypeName(void) const
struct XItem;
struct XItem {
    char *TypeName(void) const;
};
char *XItem::TypeName(void) const {
    return "XItem";
}
