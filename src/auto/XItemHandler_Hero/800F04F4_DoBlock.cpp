// @match DoBlock__17XItemHandler_Hero
// 0x800F04F4, 500 bytes: XItemHandler_Hero::DoBlock(void)
struct S_XItemHandler_Hero_0;
struct S_at1;
struct S_v3;
struct S_v5;
struct XItemHandler;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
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
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual long vf_02C(long, long);
};
struct S_v3 : S_v3_base {
};
struct S_v5 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XItemHandler {
    long StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero_base {
    S_XItemHandler_Hero_0 *m_0;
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
    void DoBlock(void);
    void MoveStrafe(void);
    void SetupRoll(void);
    long DoStandardChecks(void);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0x8C];
    unsigned long m_470;
    char pad_474[0x460];
    float m_8D4;
    char pad_8D8[0x8DC];
    float m_11B4;
    char pad_11B8[0x11];
    unsigned char m_11C9;
    char pad_11CA[0x116];
    float m_12E0;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XItemHandler_Hero::DoBlock(void) {
    unsigned long v1;
    float v2;
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    v1 = m_0->m_180;
    switch (v1) {
    case 150995463:
    case 150996039:
    case 150996040:
        MoveStrafe();
        v2 = m_11B4;
        if (!((float)__builtin_fabs(v2) > 0.01f)) {
            break;
        }
        if (v2 < 0.0f) {
            if (m_0->m_180 == 0x9000447) {
                break;
            }
            ((XItemHandler_Player *)this)->SetupAnim(0x9000447);
            break;
        } else {
            if (m_0->m_180 == 0x9000448) {
                break;
            }
            ((XItemHandler_Player *)this)->SetupAnim(0x9000448);
        }
    }
    if (DoStandardChecks()) {
        return;
    }
    if (((S_v3 *)m_3E0)->vf_02C(Player(), 0x800000) == 0 || m_11C9 == 0) {
        ((XItemHandler_Player *)this)->ForceContextButtons(ContextDefault());
        ((void (*)(char *))(*(S_at1 * *)((char *)this + 4))->m_D4)((char *)this);
        ((XItemHandler *)this)->StartSound(0x1AF001A2, 70, 0);
        ((XItemHandler *)this)->StartSound(0x1AF001A7, 100, 0);
    } else {
        if (m_8D4 != 0.0f) {
            SetupRoll();
        } else {
            ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
        }
    }
    if (m_470 == 198) {
        return;
    }
    m_12E0 = 1.0f;
}
