// @match GetCommandType__17XDCmd_WaterSplash
// 0x800BD738, 8 bytes: XDCmd_WaterSplash::GetCommandType(void)
struct XDCmd_WaterSplash;
struct XDCmd_WaterSplash {
    long GetCommandType(void);
};
long XDCmd_WaterSplash::GetCommandType(void) {
    return 3;
}
