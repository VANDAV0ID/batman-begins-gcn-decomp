// @match IsCommandOfType__17XDCmd_SpawnScriptQ29nsDynamic9eCmdTypes
// 0x800BD7C0, 24 bytes: XDCmd_SpawnScript::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_SpawnScript;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_SpawnScript {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_SpawnScript::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 7) {
        return 1;
    }
    return a1 == 0;
}
