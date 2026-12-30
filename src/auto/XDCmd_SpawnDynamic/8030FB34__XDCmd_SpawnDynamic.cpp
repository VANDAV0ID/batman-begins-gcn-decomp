// @match _._18XDCmd_SpawnDynamic
// 0x8030FB34, 32 bytes: XDCmd_SpawnDynamic::~XDCmd_SpawnDynamic(void)
struct XDCmd_SpawnDynamic;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_SpawnDynamic : XDynamicCmdBase {
    ~XDCmd_SpawnDynamic(void);
};
XDCmd_SpawnDynamic::~XDCmd_SpawnDynamic(void) {
}
