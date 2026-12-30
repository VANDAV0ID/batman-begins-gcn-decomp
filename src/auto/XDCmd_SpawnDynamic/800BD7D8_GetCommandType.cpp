// @match GetCommandType__18XDCmd_SpawnDynamic
// 0x800BD7D8, 8 bytes: XDCmd_SpawnDynamic::GetCommandType(void)
struct XDCmd_SpawnDynamic;
struct XDCmd_SpawnDynamic {
    long GetCommandType(void);
};
long XDCmd_SpawnDynamic::GetCommandType(void) {
    return 8;
}
