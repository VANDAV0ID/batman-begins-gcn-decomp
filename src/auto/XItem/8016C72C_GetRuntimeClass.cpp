// @match GetRuntimeClass__C5XItem
// 0x8016C72C, 12 bytes: XItem::GetRuntimeClass(void) const
struct XItem;
struct XItem {
    char *GetRuntimeClass(void) const;
    static char classXItem[];
};
char *XItem::GetRuntimeClass(void) const {
    return XItem::classXItem;
}
