// @match ClearHighLevelMoveState__21XGameSideInstructionsP15XGameScriptMain
// 0x80143298, 144 bytes: XGameSideInstructions::ClearHighLevelMoveState(XGameScriptMain *)
struct S_v2;
struct S_v2_0;
struct S_v3;
struct S_v5;
struct XGameScriptMain;
struct XGameSideInstructions;
struct S_v2 {
    S_v2_0 *m_0;
};
struct S_v2_0 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v5_base {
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
};
struct S_v5 : S_v5_base {
};
struct XGameScriptMain {
    char pad_0[0x8C];
    unsigned long m_8C;
    char pad_90[0x24];
    S_v2_0 *m_B4[16];
};
struct XGameSideInstructions {
    void ClearHighLevelMoveState(XGameScriptMain *);
};
void XGameSideInstructions::ClearHighLevelMoveState(XGameScriptMain *a1) {
    long v1;
    S_v3 *v3;
    unsigned long v4;
    S_v5 *v5;
    v1 = 0;
    while ((unsigned long)v1 <= 15) {
        v3 = (S_v3 *)a1->m_B4[v1];
        if (v3) {
            v4 = v3->m_4;
            if (((v4 == -1 || v4 == -13) || v4 == -14) || v4 == -16) {
                v5 = (S_v5 *)a1->m_8C;
                v5->vf_0F0();
                a1->m_B4[v1]->m_4 = 0;
            }
        }
        v1 = v1 + 1;
    }
}
