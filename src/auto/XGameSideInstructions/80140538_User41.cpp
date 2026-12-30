// @match User41__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140538, 108 bytes: XGameSideInstructions::User41(EXFinalCompile *, XGameScriptMain *)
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
    virtual long vf_110(void);
};
struct S_v1 : S_v1_base {
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x18];
    unsigned long m_8C;
};
struct XGameSideInstructions {
    unsigned char User41(EXFinalCompile *, XGameScriptMain *);
    long CheckEnemy(XTrigger *);
    unsigned long m_0;
};
unsigned char XGameSideInstructions::User41(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    if (CheckEnemy(a2->m_70)) {
        v1 = (S_v1 *)a2->m_8C;
        m_0 = v1->vf_110();
    }
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, m_0);
    return a1->m_0;
}
