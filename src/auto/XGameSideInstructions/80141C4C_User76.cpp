// @match User76__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141C4C, 176 bytes: XGameSideInstructions::User76(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_gpPlayerItem;
struct S_v1;
struct S_v2;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Hero;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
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
    virtual long vf_0DC(void);
};
struct S_v2 : S_v2_base {
};
struct XGameSideInstructions {
    unsigned char User76(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Hero {
    long GetDeathAnim(void);
    void SetupDieing(unsigned long, signed char);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
unsigned char XGameSideInstructions::User76(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    S_v2 *v2;
    XItemHandler_Hero *v3;
    XItemHandler_Hero *v4;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (v2 != 0 && v2->vf_0DC() != 0) {
            if (m_8 == 1) {
                v3 = (XItemHandler_Hero *)gpPlayerItem->m_14C;
                ((XItemHandler_Hero *)v3)->SetupDieing(v3->GetDeathAnim(), 1);
            } else {
                v4 = (XItemHandler_Hero *)gpPlayerItem->m_14C;
                ((XItemHandler_Hero *)v4)->SetupDieing(v4->GetDeathAnim(), 0);
            }
        }
    }
    return a1->m_0;
}
