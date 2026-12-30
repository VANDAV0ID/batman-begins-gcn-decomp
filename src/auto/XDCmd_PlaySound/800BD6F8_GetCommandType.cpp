// @match GetCommandType__15XDCmd_PlaySound
// 0x800BD6F8, 8 bytes: XDCmd_PlaySound::GetCommandType(void)
struct XDCmd_PlaySound;
struct XDCmd_PlaySound {
    long GetCommandType(void);
};
long XDCmd_PlaySound::GetCommandType(void) {
    return 1;
}
