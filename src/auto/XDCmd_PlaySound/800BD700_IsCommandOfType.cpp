// @match IsCommandOfType__15XDCmd_PlaySoundQ29nsDynamic9eCmdTypes
// 0x800BD700, 24 bytes: XDCmd_PlaySound::IsCommandOfType(nsDynamic::eCmdTypes)
struct XDCmd_PlaySound;
struct nsDynamic;
struct nsDynamic {
    enum eCmdTypes { eCmdTypes_0 };
};
struct XDCmd_PlaySound {
    signed char IsCommandOfType(nsDynamic::eCmdTypes);
};
signed char XDCmd_PlaySound::IsCommandOfType(nsDynamic::eCmdTypes a1) {
    if (a1 == 1) {
        return 1;
    }
    return a1 == 0;
}
