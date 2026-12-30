// @match ActivatePlayer__19XItemHandler_Player
// 0x800C9260, 144 bytes: XItemHandler_Player::ActivatePlayer(void)
struct EXItem;
struct EXItemEnv;
struct XItemHandler_Player;
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
    long m_0[4];
};
struct XItemHandler_Player {
    void ActivatePlayer(void);
    EXItem *m_0;
    char pad_4[0x838];
    unsigned char m_83C;
};
extern "C" unsigned long gpShadowItem;
extern "C" EXItemEnv gTheItemEnv;
extern "C" char theApp[];
extern "C" char gFSEffects[];
void XItemHandler_Player::ActivatePlayer(void) {
    unsigned long v1;
    if (m_83C) {
        if (*(unsigned char *)(theApp + 761) == 0) {
            return;
        }
        gpShadowItem = (long)m_0;
        return;
    }
    m_83C = 1;
    v1 = 33;
    if (*(unsigned char *)(gFSEffects + 253)) {
        v1 = 41;
    }
    if (*(unsigned char *)(theApp + 761)) {
        v1 = v1 | 4;
        gpShadowItem = (long)m_0;
    }
    gTheItemEnv.AddItem(m_0, v1);
}
