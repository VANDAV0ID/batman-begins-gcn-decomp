// @match SetupHackElectronics__17XItemHandler_Hero
// 0x8010A68C, 220 bytes: XItemHandler_Hero::SetupHackElectronics(void)
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_v1_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual long vf_028(void);
};
struct S_v1 : S_v1_base {
    char pad_C[0x50];
    unsigned long m_5C;
};
struct XItemHandler_Hero_base {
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
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void SetupIdleAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupHackElectronics(void);
    void ResetAttacks(void);
    char pad_8[0x410];
    unsigned long m_418;
    char pad_41C[0x54];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
    char pad_A68[0x24];
    unsigned long m_A8C;
    char pad_A90[0x88];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupHackElectronics(void) {
    S_v1 *v1;
    m_B18 = 1;
    ResetAttacks();
    SetupIdleAnim();
    v1 = (S_v1 *)m_418;
    m_A64 = 0.0f;
    if (v1 != 0 && v1->m_5C == 0x1F00004F) {
        m_A8C = (long)v1;
        if (v1->vf_028()) {
            m_470 = 279;
            ((XItemHandler_Player *)this)->ForceContextButtons(0x46510030);
            return;
        }
        ((void (*)(char *))*(unsigned long *)(*(unsigned long *)((char *)this + 4) + 212))((char *)this);
        return;
    }
    ((void (*)(char *))*(unsigned long *)(*(unsigned long *)((char *)this + 4) + 212))((char *)this);
}
