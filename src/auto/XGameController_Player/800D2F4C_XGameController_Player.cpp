// @match __22XGameController_PlayerP5XItem
// 0x800D2F4C, 32 bytes: XGameController_Player::XGameController_Player(XItem *)
struct XGameController_Player;
struct XItem;
struct XGameController_Player_base {
    XItem *m_0;
    virtual void vf_008(void);
};
struct XGameController_Player : XGameController_Player_base {
    XGameController_Player(XItem *);
    unsigned long m_8;
    virtual void vf_00C(void);
};
XGameController_Player::XGameController_Player(XItem *a1) {
    m_0 = a1;
    m_8 = 0;
}
