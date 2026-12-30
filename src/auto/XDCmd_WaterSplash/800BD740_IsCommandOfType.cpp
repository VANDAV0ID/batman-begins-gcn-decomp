// @match IsCommandOfType__17XDCmd_WaterSplashQ29nsDynamic9eCmdTypes
// 0x800BD740, 24 bytes: XDCmd_WaterSplash::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_WaterSplash;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_WaterSplash {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_WaterSplash::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 3) {
        return 1;
    }
    return a1 == 0;
}
