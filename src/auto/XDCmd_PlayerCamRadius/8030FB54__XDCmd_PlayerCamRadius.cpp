// @match _._21XDCmd_PlayerCamRadius
// 0x8030FB54, 32 bytes: XDCmd_PlayerCamRadius::~XDCmd_PlayerCamRadius(void)
struct XDCmd_PlayerCamRadius;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_PlayerCamRadius : XDynamicCmdBase {
    ~XDCmd_PlayerCamRadius(void);
};
XDCmd_PlayerCamRadius::~XDCmd_PlayerCamRadius(void) {
}
