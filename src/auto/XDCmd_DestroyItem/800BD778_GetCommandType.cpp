// @match GetCommandType__17XDCmd_DestroyItem
// 0x800BD778, 8 bytes: XDCmd_DestroyItem::GetCommandType(void)
struct XDCmd_DestroyItem;
struct XDCmd_DestroyItem {
    long GetCommandType(void);
};
long XDCmd_DestroyItem::GetCommandType(void) {
    return 5;
}
