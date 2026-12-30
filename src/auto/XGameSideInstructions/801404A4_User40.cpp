// @match User40__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801404A4, 148 bytes: XGameSideInstructions::User40(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct S_v1;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct S_v1_base {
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
    virtual long vf_0E4(void);
};
struct S_v1 : S_v1_base {
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x18];
    unsigned long m_8C;
    char pad_90[0x166];
    unsigned char m_1F6;
};
struct XGameSideInstructions {
    unsigned char User40(EXFinalCompile *, XGameScriptMain *);
    long CheckEnemy(XTrigger *);
};
struct XTrigger {
    char pad_0[0x5C];
    unsigned long m_5C;
};
unsigned char XGameSideInstructions::User40(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    unsigned char v2;
    if (CheckEnemy(a2->m_70)) {
        v1 = (S_v1 *)a2->m_8C;
        v2 = a1->m_2;
        ((EXGameScriptMain *)a2)->SetVariable(v2, v1->vf_0E4());
    } else {
        if (a2->m_70->m_5C == 0x1F000002) {
            ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, a2->m_1F6);
        }
    }
    return a1->m_0;
}
