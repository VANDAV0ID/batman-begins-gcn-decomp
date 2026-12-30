// @match User35__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140170, 156 bytes: XGameSideInstructions::User35(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct S_XGameScriptMain_FC;
struct S_gpPlayerItem;
struct S_v2;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct S_XGameScriptMain_FC {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_gpPlayerItem {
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
    virtual long vf_0C0(long, long);
};
struct S_v2 : S_v2_base {
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
    char pad_74[0x88];
    S_XGameScriptMain_FC *m_FC;
    char pad_100[0xFA];
    unsigned char m_1FA;
};
struct XGameSideInstructions {
    unsigned char User35(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
extern "C" S_gpPlayerItem *gpPlayerItem;
unsigned char XGameSideInstructions::User35(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_8;
    m_0 = v1;
    if (v1 == 0) {
        m_0 = 0x41310002;
    }
    v2 = (S_v2 *)gpPlayerItem->m_14C;
    if (v2->vf_0C0(m_0, a2->m_70)) {
        a2->m_FC->m_4 = -17;
        a2->m_1FA = a1->m_2;
    } else {
        ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, 0);
    }
    return a1->m_0;
}
