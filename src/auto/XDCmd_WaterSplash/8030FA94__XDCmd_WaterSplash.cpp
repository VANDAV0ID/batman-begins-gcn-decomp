// @match _._17XDCmd_WaterSplash
// 0x8030FA94, 32 bytes: XDCmd_WaterSplash::~XDCmd_WaterSplash(void)
struct XDCmd_WaterSplash;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_WaterSplash : XDynamicCmdBase {
    ~XDCmd_WaterSplash(void);
};
XDCmd_WaterSplash::~XDCmd_WaterSplash(void) {
}
