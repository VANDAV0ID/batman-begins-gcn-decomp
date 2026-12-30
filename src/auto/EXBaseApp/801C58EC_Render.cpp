// @match Render__9EXBaseApp
// 0x801C58EC, 104 bytes: EXBaseApp::Render(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXMemBlock;
struct S_v1;
struct EXBaseApp {
    void Render(void);
};
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
    void RedrawWindows(void);
};
struct EXMemBlock {
    static unsigned long m_gMallocID;
};
struct S_v1_base {
    char pad_0[0x5C];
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
};
struct S_v1 : S_v1_base {
};
void EXBaseApp::Render(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    v2 = EXMemBlock::m_gMallocID;
    EXMemBlock::m_gMallocID = 0;
    v1->vf_02C();
    ((EXBaseDisplay *)v1)->RedrawWindows();
    v1->vf_030();
    EXMemBlock::m_gMallocID = v2;
}
