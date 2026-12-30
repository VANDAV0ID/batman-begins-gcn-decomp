// @match DoUseItem__17XItemHandler_HeroUlUl
// 0x800DF7A8, 900 bytes: XItemHandler_Hero::DoUseItem(unsigned long, unsigned long)
struct EXVector;
struct Inventory;
struct S_XItemHandler_Hero_0;
struct S_at1;
struct S_at2;
struct S_at3;
struct S_at4;
struct S_at5;
struct S_gpCameraItem;
struct S_l24;
struct S_l8;
struct S_v5;
struct S_v6;
struct S_v8;
struct XHUD;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_ScriptHangTrap;
struct XTrigger;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct Inventory {
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
    long FindItemAmount(unsigned long);
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0xC];
    float m_E0;
};
struct S_at1 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_at2 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_at3 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_at4 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct S_at5 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_gpCameraItem {
    char pad_0[0x180];
    unsigned long m_180;
};
struct S_l24 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x28];
    unsigned long m_88;
};
struct XHUD {
    static void Ability_UpdateContents(Inventory *);
    static void Ability_Show(float);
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
    virtual long GetInventory(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoUseItem(unsigned long, unsigned long);
    long SetupBatarang(unsigned long);
    void SetupZoomCamera(void);
    void SetupPlaceHangTrap(void);
    void SetupFirstPerson(unsigned long);
    void SetupContextMove(XTrigger *);
    void SetupHackElectronics(void);
    void SetupHackCamera(void);
    char pad_8[0xA64];
    Inventory *m_A6C;
    char pad_A70[0x34];
    unsigned long m_AA4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
struct XItemHandler_ScriptHangTrap {
    static long CreateHangTrap(XItem *, EXVector, EXVector, signed char);
};
extern "C" S_gpCameraItem *gpCameraItem;
extern "C" char gHighlightTriggers[];
void XItemHandler_Hero::DoUseItem(unsigned long a1, unsigned long a2) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    S_v5 *v5;
    S_v6 *v6;
    unsigned long v7;
    S_v8 *v8;
    unsigned long v10;
    if (m_A6C->FindItemAmount(a1) <= 0) {
        return;
    }
    switch (a1) {
    default:
        return;
    case 1073872928:
        SetupBatarang(0x40020020);
        return;
    case 1073872932:
        SetupBatarang(0x40020024);
        return;
    case 1073938454:
        v1 = 0;
        if (*(S_at1 * *)(gHighlightTriggers + 8)) {
            v1 = (*(S_at1 * *)(gHighlightTriggers + 8))->m_5C;
        }
        if (v1 != 0x1F000012) {
            return;
        }
        SetupBatarang(0x40030016);
        return;
    case 1073938453:
        v2 = 0;
        if (*(S_at2 * *)(gHighlightTriggers + 8)) {
            v2 = (*(S_at2 * *)(gHighlightTriggers + 8))->m_5C;
        }
        if (v2 != 0x1F000012) {
            return;
        }
        SetupBatarang(0x40030015);
        return;
    case 1073938452:
        v3 = 0;
        if (*(S_at3 * *)(gHighlightTriggers + 8)) {
            v3 = (*(S_at3 * *)(gHighlightTriggers + 8))->m_5C;
        }
        if (v3 != 0x1F000012) {
            return;
        }
        SetupBatarang(0x40030014);
        return;
    case 1073872936:
        v4 = 0;
        if (*(S_at4 * *)(gHighlightTriggers + 8)) {
            v4 = (*(S_at4 * *)(gHighlightTriggers + 8))->m_58;
        }
        if (v4 != 0x1E000002) {
            return;
        }
        SetupZoomCamera();
        return;
    case 1073938456:
        v5 = (S_v5 *)((char *)m_0 + 208);
        v6 = (S_v6 *)((char *)m_0 + 224);
        if (XItemHandler_ScriptHangTrap::CreateHangTrap((XItem *)m_0, EXVector(m_0->m_D0, v5->m_4, v5->m_8, v5->m_C), EXVector(m_0->m_E0, v6->m_4, v6->m_8, v6->m_C), 1) == 0) {
            return;
        }
        SetupPlaceHangTrap();
        return;
    case 1073872900:
        ((XItemHandler_Player *)this)->SetupAnim(0x9000173);
        m_A6C->ResetCycleForFilter(0, 0, 0);
        XHUD::Ability_UpdateContents((Inventory *)GetInventory());
        XHUD::Ability_Show(-1.0f);
        gpCameraItem->m_180 = 0x900016B;
        SetupFirstPerson(1);
        return;
    case 1073872937:
        v7 = 0;
        v8 = (S_v8 *)*(unsigned long *)(gHighlightTriggers + 8);
        if (v8) {
            v7 = v8->m_5C;
        }
        if (v7 != 0x1F00004F) {
            return;
        }
        if (IsSet(v8->m_88, 2)) {
            SetupContextMove((XTrigger *)v8);
            m_AA4 = a1;
            return;
        }
        SetupHackElectronics();
        return;
    case 1073872935:
        v10 = 0;
        if (*(S_at5 * *)(gHighlightTriggers + 8)) {
            v10 = (*(S_at5 * *)(gHighlightTriggers + 8))->m_5C;
        }
        if (v10 != 0x1F000051) {
            return;
        }
        SetupHackCamera();
        return;
    }
}
