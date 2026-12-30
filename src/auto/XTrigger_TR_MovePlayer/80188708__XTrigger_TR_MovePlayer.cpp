// @match _._22XTrigger_TR_MovePlayer
// 0x80188708, 48 bytes: XTrigger_TR_MovePlayer::~XTrigger_TR_MovePlayer(void)
struct XTrigger;
struct XTrigger_TR_MovePlayer;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_TR_MovePlayer : XTrigger {
    ~XTrigger_TR_MovePlayer(void);
    virtual void vf_00C(void);
};
XTrigger_TR_MovePlayer::~XTrigger_TR_MovePlayer(void) {
}
