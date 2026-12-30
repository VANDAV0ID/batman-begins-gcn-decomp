// @match DoEvent_LoopScript__23XItemHandler_BaseScript
// 0x80170B9C, 88 bytes: XItemHandler_BaseScript::DoEvent_LoopScript(void)
struct S_XItemHandler_BaseScript_0;
struct S_XItemHandler_BaseScript_0_154;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    S_XItemHandler_BaseScript_0_154 *m_154;
};
struct S_XItemHandler_BaseScript_0_154 {
    char pad_0[0x103];
    unsigned char m_103;
};
struct XItemHandler_BaseScript_base {
    S_XItemHandler_BaseScript_0 *m_0;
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
    virtual void UpdateObjective(long);
};
struct XItemHandler_BaseScript : XItemHandler_BaseScript_base {
    long DoEvent_LoopScript(void);
    void ClearAllMessages(void);
};
long XItemHandler_BaseScript::DoEvent_LoopScript(void) {
    m_0->m_154->m_103 = 0;
    UpdateObjective(-1);
    ClearAllMessages();
    return 2;
}
