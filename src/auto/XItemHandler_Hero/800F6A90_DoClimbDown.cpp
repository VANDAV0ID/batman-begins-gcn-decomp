// @match DoClimbDown__17XItemHandler_Hero
// 0x800F6A90, 484 bytes: XItemHandler_Hero::DoClimbDown(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct ex;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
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
    void DoClimbDown(void);
    void SetupTurn(void);
    void MoveClimb(void);
    void GetClimbDir(void);
    long DoClimb(void);
    char pad_8[0x23C];
    float m_244;
    char pad_248[0x23C];
    float m_484;
    char pad_488[0x14];
    float m_49C;
    char pad_4A0[0x42C];
    unsigned long m_8CC;
    char pad_8D0[0x34];
    unsigned long m_904;
    char pad_908[0x96C];
    float m_1274;
};
struct XItemHandler_Player {
    void UpdateContextButtons(void);
};
struct ex {
    static float fd(float);
};
extern "C" float fmodf(float, float);
float InterpAngle(float, float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
void XItemHandler_Hero::DoClimbDown(void) {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    v1 = (m_1274 + m_1274 - 1.0f) * 0.7853982f - 3.1415927f;
    if ((float)__builtin_fabs(v1) < 3.1415927f) {
        v2 = v1;
    } else {
        v2 = FMod(v1, 6.2831855f);
        if (!((float)__builtin_fabs(v2) < 3.1415927f)) {
            if (v1 >= 0.0f) {
                v2 = v2 - 6.2831855f;
            } else {
                v2 = v2 + 6.2831855f;
            }
        }
    }
    v3 = -v2;
    ex::fd(v3);
    v4 = InterpAngle(v3, m_484, 0.1f) + 3.1415927f;
    if ((float)__builtin_fabs(v4) < 3.1415927f) {
        v5 = v4;
    } else {
        v5 = FMod(v4, 6.2831855f);
        if (!((float)__builtin_fabs(v5) < 3.1415927f)) {
            if (v4 >= 0.0f) {
                v5 = v5 - 6.2831855f;
            } else {
                v5 = v5 + 6.2831855f;
            }
        }
    }
    m_1274 = (-v5 + 0.7853982f) / 1.5707964f;
    if (DoClimb()) {
        return;
    }
    if ((float)__builtin_fabs(m_0->m_D4 - m_244) < 0.25f) {
        m_49C = 1.0f;
        SetupTurn();
        m_8CC = ContextDefault();
        ((XItemHandler_Player *)this)->UpdateContextButtons();
        return;
    }
    if (m_904 == 0) {
        return;
    }
    MoveClimb();
    GetClimbDir();
}
