// @match GetRuntimeClass__C6EXItem
// 0x8020EBB0, 12 bytes: EXItem::GetRuntimeClass(void) const
struct EXItem;
struct EXItem {
    char *GetRuntimeClass(void) const;
    static char classEXItem[];
};
char *EXItem::GetRuntimeClass(void) const {
    return EXItem::classEXItem;
}
