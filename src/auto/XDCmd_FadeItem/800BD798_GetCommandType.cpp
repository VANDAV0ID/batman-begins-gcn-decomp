// @match GetCommandType__14XDCmd_FadeItem
// 0x800BD798, 8 bytes: XDCmd_FadeItem::GetCommandType(void)
struct XDCmd_FadeItem;
struct XDCmd_FadeItem {
    long GetCommandType(void);
};
long XDCmd_FadeItem::GetCommandType(void) {
    return 6;
}
