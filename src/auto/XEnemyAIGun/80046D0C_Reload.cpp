// @match Reload__11XEnemyAIGun
// 0x80046D0C, 108 bytes: XEnemyAIGun::Reload(void)
struct S_XEnemyAIGun_14;
struct S_XEnemyAIGun_644;
struct S_v1;
struct XEnemyAIGun;
struct S_XEnemyAIGun_14 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_XEnemyAIGun_644 {
    char pad_0[0x8];
    unsigned long m_8;
};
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
    virtual void vf_0B4(long, long, float, float);
};
struct S_v1 : S_v1_base {
};
struct XEnemyAIGun {
    void Reload(void);
    long GetAimAnimation(void);
    char pad_0[0x14];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x62C];
    S_XEnemyAIGun_644 *m_644;
    unsigned long m_648;
};
void XEnemyAIGun::Reload(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_14->m_108;
    v1->vf_0B4(GetAimAnimation(), 0, 2.0f, 0.0f);
    m_648 = m_644->m_8;
}
