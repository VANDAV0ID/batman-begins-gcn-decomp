// @match _._15XDCmd_PlaySound
// 0x8030FA54, 32 bytes: XDCmd_PlaySound::~XDCmd_PlaySound(void)
struct XDCmd_PlaySound;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
};
struct XDCmd_PlaySound : XDynamicCmdBase {
    ~XDCmd_PlaySound(void);
};
XDCmd_PlaySound::~XDCmd_PlaySound(void) {
}
