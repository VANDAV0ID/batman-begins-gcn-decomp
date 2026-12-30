// @match IsCommandOfType__21XDCmd_PlayerCamRadiusQ29nsDynamic9eCmdTypes
// 0x800BD808, 24 bytes: XDCmd_PlayerCamRadius::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_PlayerCamRadius;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_PlayerCamRadius {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_PlayerCamRadius::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 9) {
        return 1;
    }
    return a1 == 0;
}
