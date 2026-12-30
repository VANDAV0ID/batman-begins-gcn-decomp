// @match IsCommandOfType__21XDCmd_CollisionScriptQ29nsDynamic9eCmdTypes
// 0x800BD720, 24 bytes: XDCmd_CollisionScript::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_CollisionScript;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_CollisionScript {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_CollisionScript::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 2) {
        return 1;
    }
    return a1 == 0;
}
