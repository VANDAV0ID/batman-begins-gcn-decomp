// @match GetCommandType__21XDCmd_CollisionScript
// 0x800BD718, 8 bytes: XDCmd_CollisionScript::GetCommandType(void)
struct XDCmd_CollisionScript;
struct XDCmd_CollisionScript {
    long GetCommandType(void);
};
long XDCmd_CollisionScript::GetCommandType(void) {
    return 2;
}
