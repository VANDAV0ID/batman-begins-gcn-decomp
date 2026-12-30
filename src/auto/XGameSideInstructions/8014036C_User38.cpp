// @match User38__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014036C, 208 bytes: XGameSideInstructions::User38(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_XGameScriptMain_70;
struct S_XGameScriptMain_70_104;
struct S_v1;
struct S_v2;
struct S_v3;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_XGameScriptMain_70 {
    char pad_0[0x104];
    S_XGameScriptMain_70_104 *m_104;
};
struct S_XGameScriptMain_70_104 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x28];
    unsigned long m_88;
    float m_8C;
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
};
struct S_v2 : S_v2_base {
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
    virtual void vf_0D8(void);
    virtual void vf_0DC(long, long);
};
struct S_v3 : S_v3_base {
};
struct XGameScriptMain {
    char pad_0[0x70];
    S_XGameScriptMain_70 *m_70;
    char pad_74[0x18];
    unsigned long m_8C;
};
struct XGameSideInstructions {
    unsigned char User38(EXFinalCompile *, XGameScriptMain *);
    long CheckEnemy(XTrigger *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned char XGameSideInstructions::User38(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)a2->m_70;
    if (v1->m_5C == 0x1F000002) {
        v1->m_88 = m_8;
        v1->m_8C = (float)(double)(long)m_C;
        v2 = (S_v2 *)a2->m_70->m_104->m_14C;
        v2->vf_0A4();
    } else {
        if (CheckEnemy((XTrigger *)v1)) {
            v3 = (S_v3 *)a2->m_8C;
            v3->vf_0DC(m_8, m_C);
        }
    }
    return a1->m_0;
}
