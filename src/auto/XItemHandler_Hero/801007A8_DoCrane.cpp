// @match DoCrane__17XItemHandler_Hero
// 0x801007A8, 200 bytes: XItemHandler_Hero::DoCrane(void)
struct EXVector2;
struct S_at1;
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger_CO_Crane;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector2 {
    EXVector2(void) {}
    EXVector2(const EXVector2 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
struct S_at1 {
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(char *);
};
struct S_v3 : S_v3_base {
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
    void DoCrane(void);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0x6A8];
    unsigned long m_A8C;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
struct XTrigger_CO_Crane {
    void KillCraneSounds(void);
    void MoveCrane(EXVector2 &);
    char pad_0[0x64];
    unsigned long m_64;
};
void XItemHandler_Hero::DoCrane(void) {
    EXVector2 l8;
    XTrigger_CO_Crane *v2;
    S_v3 *v3;
    v2 = (XTrigger_CO_Crane *)m_A8C;
    if (IsSet(v2->m_64, 1)) {
        ((XItemHandler_Player *)this)->ForceContextButtons(ContextDefault());
        ((void (*)(char *))(*(S_at1 * *)((char *)this + 4))->m_D4)((char *)this);
        v2->KillCraneSounds();
        return;
    }
    v3 = (S_v3 *)m_3E0;
    if (v3) {
        v3->vf_020((char *)&l8);
        v2->MoveCrane(l8);
    }
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
