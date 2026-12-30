// @match SetupRoll__17XItemHandler_Hero
// 0x80103164, 236 bytes: XItemHandler_Hero::SetupRoll(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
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
    virtual void vf_0D0(void);
    virtual void vf_0D4(void);
    virtual void vf_0D8(void);
    virtual void vf_0DC(void);
    virtual void vf_0E0(void);
    virtual void vf_0E4(void);
    virtual void vf_0E8(void);
    virtual void vf_0EC(void);
    virtual void vf_0F0(void);
    virtual void vf_0F4(void);
    virtual void vf_0F8(void);
    virtual void vf_0FC(void);
    virtual void vf_100(void);
    virtual void vf_104(void);
    virtual void vf_108(void);
    virtual void vf_10C(void);
    virtual void vf_110(void);
    virtual void vf_114(void);
    virtual void vf_118(void);
    virtual long ContextDefault(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupRoll(void);
    long AngleToInt(float);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x10];
    float m_484;
    char pad_488[0x5DC];
    float m_A64;
    float m_A68;
    char pad_A6C[0x808];
    float m_1274;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long, float);
};
void XItemHandler_Hero::SetupRoll(void) {
    long v1;
    v1 = AngleToInt(m_484);
    if (v1) {
        ((XItemHandler_Player *)this)->ForceContextButtons(0x46510039);
    } else {
        ((XItemHandler_Player *)this)->ForceContextButtons(ContextDefault());
    }
    m_A64 = 0.0f;
    m_A68 = 1.0f;
    m_1274 = (m_484 + 3.1415927f) / 6.2831855f;
    ((XItemHandler_Player *)this)->SetupAnim(0x900000D, (float)(double)v1 * 0.25f);
    m_470 = 14;
}
