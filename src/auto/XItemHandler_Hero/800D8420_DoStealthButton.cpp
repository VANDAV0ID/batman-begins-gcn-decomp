// @match DoStealthButton__17XItemHandler_Hero
// 0x800D8420, 356 bytes: XItemHandler_Hero::DoStealthButton(void)
struct EXGameScriptMain;
struct S_v4;
struct S_v6;
struct XHUD;
struct XItemHandler_Hero;
struct EXGameScriptMain {
    static unsigned char m_ProgrammerControlLock;
};
struct S_v4_base {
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
struct S_v4 : S_v4_base {
};
struct S_v6 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XHUD {
    static float Ability_Time(void);
};
struct XItemHandler_Hero {
    void DoStealthButton(void);
    char pad_0[0x3E0];
    unsigned long m_3E0;
    char pad_3E4[0x8C];
    unsigned long m_470;
    char pad_474[0x50];
    float m_4C4;
    float m_4C8;
    float m_4CC;
    char pad_4D0[0xCF9];
    unsigned char m_11C9;
    char pad_11CA[0x9A6];
    unsigned long m_1B70;
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XItemHandler_Hero::DoStealthButton(void) {
    unsigned char v1;
    unsigned long v2;
    signed char v3;
    float v7;
    float v8;
    float v9;
    if (m_1B70 == 0) {
        v1 = EXGameScriptMain::m_ProgrammerControlLock;
        v2 = m_470;
        v3 = v1 == 0;
        switch (v2) {
        case 76:
        case 91:
        case 224:
        case 226:
        case 227:
        case 228:
        case 229:
        case 279:
        case 280:
        case 281:
        case 282:
        case 286:
            v3 = 0;
        }
        if (v3 == 0) {
            goto L24;
        }
        if (((S_v4 *)m_3E0)->vf_024(Player(), 2) == 0 || !(XHUD::Ability_Time() <= 0.0f)) {
            goto L24;
        }
        if (m_4C8 == 0.0f) {
            v7 = 1.0f;
            goto L23;
        }
        if (m_11C9 == 0) {
            goto L24;
        }
        m_4C8 = 0.0f;
        goto L24;
    }
    v7 = 0.0f;
L23:;
    m_4C8 = v7;
L24:;
    v8 = 0.0f;
    if (m_4C8 != v8 || m_4CC != v8) {
        v8 = 1.0f;
    }
    v9 = m_4C4;
    m_4C4 = (v8 - v9) * 0.3f + v9;
}
