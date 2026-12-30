// @match GetCommandType__21XDCmd_PlayerCamRadius
// 0x800BD800, 8 bytes: XDCmd_PlayerCamRadius::GetCommandType(void)
struct XDCmd_PlayerCamRadius;
struct XDCmd_PlayerCamRadius {
    long GetCommandType(void);
};
long XDCmd_PlayerCamRadius::GetCommandType(void) {
    return 9;
}
