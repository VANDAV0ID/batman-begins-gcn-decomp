// @match _._19XDCmd_SpawnReaction
// 0x8030FAB4, 32 bytes: XDCmd_SpawnReaction::~XDCmd_SpawnReaction(void)
struct XDCmd_SpawnReaction;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_SpawnReaction : XDynamicCmdBase {
    ~XDCmd_SpawnReaction(void);
};
XDCmd_SpawnReaction::~XDCmd_SpawnReaction(void) {
}
