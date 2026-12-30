// @match GetCommandType__17XDCmd_SpawnScript
// 0x800BD7B8, 8 bytes: XDCmd_SpawnScript::GetCommandType(void)
struct XDCmd_SpawnScript;
struct XDCmd_SpawnScript {
    long GetCommandType(void);
};
long XDCmd_SpawnScript::GetCommandType(void) {
    return 7;
}
