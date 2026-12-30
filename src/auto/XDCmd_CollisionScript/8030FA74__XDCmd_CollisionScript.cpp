// @match _._21XDCmd_CollisionScript
// 0x8030FA74, 32 bytes: XDCmd_CollisionScript::~XDCmd_CollisionScript(void)
struct XDCmd_CollisionScript;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_CollisionScript : XDynamicCmdBase {
    ~XDCmd_CollisionScript(void);
};
XDCmd_CollisionScript::~XDCmd_CollisionScript(void) {
}
