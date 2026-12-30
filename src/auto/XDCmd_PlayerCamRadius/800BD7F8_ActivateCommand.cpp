// @match ActivateCommand__21XDCmd_PlayerCamRadius
// 0x800BD7F8, 8 bytes: XDCmd_PlayerCamRadius::ActivateCommand(void)
struct XDCmd_PlayerCamRadius;
struct XDCmd_PlayerCamRadius {
    long ActivateCommand(void);
};
long XDCmd_PlayerCamRadius::ActivateCommand(void) {
    return 2;
}
