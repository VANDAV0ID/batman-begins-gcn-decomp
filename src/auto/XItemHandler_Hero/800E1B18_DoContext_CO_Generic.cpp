// @match DoContext_CO_Generic__17XItemHandler_HeroUl
// 0x800E1B18, 416 bytes: XItemHandler_Hero::DoContext_CO_Generic(unsigned long)
struct EXGameScriptMain;
struct XHighlightTriggers;
struct XItemHandler_Hero;
struct XTrigger;
struct XTriggerDebug;
inline unsigned long Hash09(unsigned long h) { if ((h & 0xFFFF0000) == 0x09000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXGameScriptMain {
    long RunScript(long);
};
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
    long m_0[4];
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
    virtual void SetupContextAction(unsigned long);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    long DoContext_CO_Generic(unsigned long);
    void SetupContextMove(XTrigger *);
    char pad_8[0x410];
    unsigned long m_418;
    char pad_41C[0x688];
    unsigned long m_AA4;
};
struct XTrigger {
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x4];
    unsigned long m_68;
    char pad_6C[0x1C];
    unsigned long m_88;
    unsigned long m_8C;
    char pad_90[0x7C];
    unsigned long m_10C;
};
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
extern "C" XHighlightTriggers gHighlightTriggers;
long XItemHandler_Hero::DoContext_CO_Generic(unsigned long a1) {
    XTrigger *v1;
    unsigned long v2;
    EXGameScriptMain *v7;
    v1 = (XTrigger *)m_418;
    gHighlightTriggers.ForceHighlightTrigger(v1, 2.0f);
    v2 = v1->m_88;
    if (IsSet(v2, 2) == 0) {
        if (IsSet(v2, 32) == 0) {
            goto L7;
        }
    }
    SetupContextMove(v1);
    m_AA4 = a1;
    return 0;
L7:;
    if (IsSet(v2, 8)) {
        v1->m_68 |= 4;
    }
    if (IsSet(v1->m_88, 4)) {
        XTriggerDebug::SendTriggerMessage(v1, 0x41080010);
    }
    v7 = (EXGameScriptMain *)v1->m_10C;
    if (v7) {
        if (IsSet(v1->m_60, 0x4000000)) {
            if (IsSet(v1->m_88, 16)) {
                v7->RunScript(261);
            }
        }
    }
    if (Hash09(v1->m_8C)) {
        SetupContextAction(Hash09(v1->m_8C));
    }
    return 1;
}
