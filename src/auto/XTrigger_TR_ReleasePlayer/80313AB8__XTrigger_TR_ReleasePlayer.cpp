// @match _._25XTrigger_TR_ReleasePlayer
// 0x80313AB8, 32 bytes: XTrigger_TR_ReleasePlayer::~XTrigger_TR_ReleasePlayer(void)
struct XTrigger;
struct XTrigger_TR_ReleasePlayer;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ReleasePlayer : XTrigger {
    ~XTrigger_TR_ReleasePlayer(void);
};
XTrigger_TR_ReleasePlayer::~XTrigger_TR_ReleasePlayer(void) {
}
