// @match UpdateSubfiles__25XTrigger_TR_PreloadPlayer
// 0x8018CB3C, 40 bytes: XTrigger_TR_PreloadPlayer::UpdateSubfiles(void)
struct XTrigger_TR_PreloadPlayer;
struct XTrigger_TR_PreloadPlayer {
    void UpdateSubfiles(void);
    static void LoadAnimationSection(unsigned long, signed char);
    char pad_0[0x80];
    unsigned long m_80;
};
void XTrigger_TR_PreloadPlayer::UpdateSubfiles(void) {
    XTrigger_TR_PreloadPlayer::LoadAnimationSection(m_80, 1);
}
