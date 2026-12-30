// @match GameScriptEndControl__18XItemHandler_Enemy
// 0x8002A398, 168 bytes: XItemHandler_Enemy::GameScriptEndControl(void)
struct S_XItemHandler_Enemy_0;
struct S_XItemHandler_Enemy_3E0;
struct XItemHandler_Enemy;
struct XState;
struct S_XItemHandler_Enemy_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct XItemHandler_Enemy_base {
    S_XItemHandler_Enemy_0 *m_0;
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
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void SetAnim(unsigned short, float, float, unsigned long);
};
struct XItemHandler_Enemy : XItemHandler_Enemy_base {
    void GameScriptEndControl(void);
    char pad_8[0x3D8];
    S_XItemHandler_Enemy_3E0 *m_3E0;
    char pad_3E4[0xF4];
    unsigned char m_4D8;
    char pad_4D9[0x2D];
    unsigned short m_506;
};
struct XState {
    void operator=(XState &);
    unsigned short m_0;
    char pad_2[0x22];
    float m_24;
    char pad_28[0x18];
    float m_40;
};
void XItemHandler_Enemy::GameScriptEndControl(void) {
    XState *v1;
    v1 = (XState *)m_3E0->m_10C;
    m_4D8 = 0;
    if (v1 == 0) {
        return;
    }
    if (v1->m_0 != 4) {
        return;
    }
    v1->operator=(*(XState *)((char *)this + 1288));
    ((XState *)((char *)v1 + 4))->operator=(*(XState *)((char *)this + 1288));
    v1->m_24 = m_0->m_D4;
    if (v1->m_40 != 0.0f) {
        return;
    }
    SetAnim(m_506, 0.0f, 0.0f, 0);
}
