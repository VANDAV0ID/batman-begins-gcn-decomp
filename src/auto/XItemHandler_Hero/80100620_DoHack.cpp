// @match DoHack__17XItemHandler_Hero
// 0x80100620, 392 bytes: XItemHandler_Hero::DoHack(void)
struct EXGameScriptMain;
struct S_at1;
struct S_at2;
struct S_v1;
struct S_v2;
struct S_v4;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct XTriggerDebug;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXGameScriptMain {
    long RunScript(long);
};
struct S_at1 {
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct S_at2 {
    char pad_0[0x34];
    unsigned long m_34;
};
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
    virtual void vf_028(void);
    virtual long vf_02C(void);
};
struct S_v1 : S_v1_base {
    char pad_C[0x54];
    unsigned long m_60;
    char pad_64[0x4];
    unsigned long m_68;
    char pad_6C[0x1C];
    unsigned long m_88;
    char pad_8C[0x80];
    unsigned long m_10C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual long vf_024(long, long);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    char pad_0[0x41F];
    unsigned char m_41F;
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
    void DoHack(void);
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
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
extern "C" unsigned long gpGameWnd;
extern "C" char theApp[];
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XItemHandler_Hero::DoHack(void) {
    S_v1 *v1;
    EXGameScriptMain *v7;
    v1 = (S_v1 *)m_A8C;
    if (v1->vf_02C() == 0) {
        if (*(unsigned char *)(theApp + 418) == 0) {
            goto L22;
        }
        if (((S_v2 *)m_3E0)->vf_024(Player(), 0x800000) == 0) {
            goto L22;
        }
    }
    if (IsSet(v1->m_88, 8)) {
        v1->m_68 |= 4;
    }
    if (IsSet(v1->m_88, 4)) {
        XTriggerDebug::SendTriggerMessage((XTrigger *)v1, 0x41080010);
    }
    v7 = (EXGameScriptMain *)v1->m_10C;
    if (v7) {
        if (IsSet(v1->m_60, 0x4000000)) {
            if (IsSet(v1->m_88, 16)) {
                v7->RunScript(261);
            }
        }
    }
    ((XItemHandler_Player *)this)->ForceContextButtons(ContextDefault());
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 4))->m_D4)((char *)this);
    ((void (*)(char *))(*(S_at2 * *)((char *)v1 + 8))->m_34)((char *)v1);
L22:;
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
