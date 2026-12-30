// @match GetCommandType__19XDCmd_SpawnReaction
// 0x800BD758, 8 bytes: XDCmd_SpawnReaction::GetCommandType(void)
struct XDCmd_SpawnReaction;
struct XDCmd_SpawnReaction {
    long GetCommandType(void);
};
long XDCmd_SpawnReaction::GetCommandType(void) {
    return 4;
}
