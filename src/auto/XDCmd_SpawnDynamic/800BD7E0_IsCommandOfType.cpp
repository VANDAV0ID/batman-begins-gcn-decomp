// @match IsCommandOfType__18XDCmd_SpawnDynamicQ29nsDynamic9eCmdTypes
// 0x800BD7E0, 24 bytes: XDCmd_SpawnDynamic::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_SpawnDynamic;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_SpawnDynamic {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_SpawnDynamic::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 8) {
        return 1;
    }
    return a1 == 0;
}
