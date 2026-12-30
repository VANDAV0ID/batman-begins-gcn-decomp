// @match _._17XDCmd_SpawnScript
// 0x8030FB14, 32 bytes: XDCmd_SpawnScript::~XDCmd_SpawnScript(void)
struct XDCmd_SpawnScript;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_SpawnScript : XDynamicCmdBase {
    ~XDCmd_SpawnScript(void);
};
XDCmd_SpawnScript::~XDCmd_SpawnScript(void) {
}
