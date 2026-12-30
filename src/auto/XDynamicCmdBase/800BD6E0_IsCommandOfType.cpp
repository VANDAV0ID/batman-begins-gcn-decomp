// @match IsCommandOfType__15XDynamicCmdBaseQ29nsDynamic9eCmdTypes
// 0x800BD6E0, 12 bytes: XDynamicCmdBase::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDynamicCmdBase;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDynamicCmdBase {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDynamicCmdBase::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    return a1 == 0;
}
