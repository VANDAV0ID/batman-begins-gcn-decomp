// @match SetupTeleportIn__19XItemHandler_Playerf
// 0x800CEC20, 464 bytes: XItemHandler_Player::SetupTeleportIn(float)
struct EXItemEnv;
struct EXMapOn;
struct EXVector;
struct S_XItemHandler_Player_0;
struct S_XItemHandler_Player_0_150;
struct S_gpPlayerItem;
struct S_l12;
struct S_l16;
struct S_v3;
struct S_v4;
struct S_v5;
struct XHUD;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XMusic;
struct ex;
template <class T> inline T *Obj(T *p) { return p; }
struct ex {
    struct RGBA;
    struct RGBA {
        RGBA(unsigned char v0, unsigned char v1, unsigned char v2, signed char v3) { m_0 = v0; m_1 = v1; m_2 = v2; m_3 = v3; }
        unsigned char m_0;
        unsigned char m_1;
        unsigned char m_2;
        signed char m_3;
    };
};
struct EXItemEnv {
    EXMapOn GetMapOn(EXVector &) const;
    long IsZoneLoaded(EXMapOn) const;
    long m_0[4];
};
struct EXMapOn {
    short m_0;
};
struct S_XItemHandler_Player_0 {
    char pad_0[0x150];
    S_XItemHandler_Player_0_150 *m_150;
};
struct S_XItemHandler_Player_0_150 {
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0xA2];
    float m_A8;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_l12 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    signed char m_3;
};
struct S_l16 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    char pad_4[0xC];
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5_base {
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
};
struct S_v5 : S_v5_base {
};
struct XHUD {
    static void ScreenFade_Init(ex::RGBA, ex::RGBA, float, signed char);
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XItemHandler_Player_base {
    S_XItemHandler_Player_0 *m_0;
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
struct XItemHandler_Player : XItemHandler_Player_base {
    void SetupTeleportIn(float);
    void RefreshContextButtons(void);
    void SetupAnim(unsigned long);
    char pad_8[0x9C];
    float m_A4;
    char pad_A8[0x3C8];
    unsigned long m_470;
    char pad_474[0x60];
    float m_4D4;
    char pad_4D8[0x3F4];
    unsigned long m_8CC;
    char pad_8D0[0x4];
    float m_8D4;
    char pad_8D8[0x34];
    float m_90C;
    char pad_910[0x2C];
    unsigned char m_93C;
};
struct XMusic {
    void SetupDelayedStartMusic(void);
    void StartFadeUp(float);
    long m_0[4];
};
extern "C" S_gpPlayerItem *gpPlayerItem;
extern "C" EXItemEnv gTheItemEnv;
extern "C" XMusic gMusic;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XItemHandler_Player::SetupTeleportIn(float a1) {
    S_XItemHandler_Player_0_150 *v1;
    S_v3 *v3;
    S_v5 *v5;
    if (m_470 == 82) {
        return;
    }
    m_0->m_150->m_A8 = 0.0f;
    v1 = m_0->m_150;
    v1->m_4 &= 64765;
    m_4D4 = 0.5f;
    if (a1 != 0.0f) {
        m_90C = a1;
    } else {
        m_90C = 1.0f;
    }
    m_8D4 = 0.0f;
    m_93C = 0;
    m_8CC = ContextDefault();
    RefreshContextButtons();
    v3 = (S_v3 *)gpPlayerItem->m_14C;
    if (IsKind(v3, (char *)XItemHandler_Hero::classXItemHandler_Hero)) {
        v5 = (S_v5 *)gpPlayerItem->m_14C;
        v5->vf_0D4();
    } else {
        SetupAnim(0x9000001);
    }
    Obj(&gTheItemEnv)->IsZoneLoaded(Obj(&gTheItemEnv)->GetMapOn(*(EXVector *)((char *)m_0 + 208)));
    m_A4 = 1.0f;
    Obj(&gMusic)->SetupDelayedStartMusic();
    XHUD::ScreenFade_Init(ex::RGBA(0, 0, 0, -1), ex::RGBA(0, 0, 0, 0), 1.0f, 1);
    Obj(&gMusic)->StartFadeUp(2.0f);
}
