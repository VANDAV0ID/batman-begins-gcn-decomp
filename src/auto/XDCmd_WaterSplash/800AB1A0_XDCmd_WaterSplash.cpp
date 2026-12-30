// @match __17XDCmd_WaterSplash
// 0x800AB1A0, 60 bytes: XDCmd_WaterSplash::XDCmd_WaterSplash(void)
struct XDCmd_WaterSplash;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_WaterSplash : XDynamicCmdBase {
    XDCmd_WaterSplash(void);
    virtual void vf_00C(void);
};
XDCmd_WaterSplash::XDCmd_WaterSplash(void) {
}
