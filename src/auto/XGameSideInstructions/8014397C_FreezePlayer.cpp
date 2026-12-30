// @match FreezePlayer__21XGameSideInstructionsScScP15XGameScriptMain
// 0x8014397C, 156 bytes: XGameSideInstructions::FreezePlayer(signed char, signed char, XGameScriptMain *)
struct S_gpPlayerItem;
struct S_v1;
struct S_v3;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Player;
struct XTrigger;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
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
struct S_v3 : S_v3_base {
    char pad_8[0x468];
    unsigned long m_470;
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x184];
    unsigned char m_1F8;
};
struct XGameSideInstructions {
    void FreezePlayer(signed char, signed char, XGameScriptMain *);
    void ResetPlayerContext(void);
};
struct XItemHandler_Player {
    void SetupConversation(XTrigger *, signed char);
    void EndConversation(void);
};
extern "C" unsigned long gpHeroItem;
extern "C" S_gpPlayerItem *gpPlayerItem;
void XGameSideInstructions::FreezePlayer(signed char a1, signed char a2, XGameScriptMain *a3) {
    S_v1 *v1;
    S_v3 *v3;
    if (a1) {
        a3->m_1F8 = 1;
        if (a2) {
            v1 = (S_v1 *)gpHeroItem;
            v1->m_14C->SetupConversation(a3->m_70, (signed char)1);
        } else {
            v1 = (S_v1 *)gpHeroItem;
            v1->m_14C->SetupConversation(a3->m_70, (signed char)0);
        }
        return;
    }
    v3 = (S_v3 *)gpPlayerItem->m_14C;
    if (v3->m_470 == 91) {
        v3->vf_0D4();
    }
    gpPlayerItem->m_14C->EndConversation();
    ResetPlayerContext();
}
