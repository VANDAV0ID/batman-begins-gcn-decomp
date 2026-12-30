// @match __15XDCmd_PlaySound
// 0x800A9E2C, 72 bytes: XDCmd_PlaySound::XDCmd_PlaySound(void)
struct XDCmd_PlaySound;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_PlaySound : XDynamicCmdBase {
    XDCmd_PlaySound(void);
    virtual void vf_00C(void);
    unsigned long m_C;
    unsigned long m_10;
};
XDCmd_PlaySound::XDCmd_PlaySound(void) {
    m_C = 0;
    m_10 = 0;
}
