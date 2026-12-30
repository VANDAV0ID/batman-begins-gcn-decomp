// @match _._19XItemHandler_Player
// 0x800C875C, 108 bytes: XItemHandler_Player::~XItemHandler_Player(void)
struct S_v1;
struct XItemHandler_Character;
struct XItemHandler_Player;
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XItemHandler_Character {
    ~XItemHandler_Character(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Player : XItemHandler_Character {
    ~XItemHandler_Player(void);
    virtual void vf_00C(void);
    char pad_8[0x3D8];
    unsigned long m_3E0;
};
XItemHandler_Player::~XItemHandler_Player(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_3E0;
    delete v1;
    m_3E0 = 0;
}
