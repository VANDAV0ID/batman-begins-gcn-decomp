// @match IsCommandOfType__19XDCmd_SpawnReactionQ29nsDynamic9eCmdTypes
// 0x800BD760, 24 bytes: XDCmd_SpawnReaction::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_SpawnReaction;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_SpawnReaction {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_SpawnReaction::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 4) {
        return 1;
    }
    return a1 == 0;
}
