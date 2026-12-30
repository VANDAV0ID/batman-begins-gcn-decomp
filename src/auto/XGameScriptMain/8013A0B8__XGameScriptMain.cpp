// @match _._15XGameScriptMain
// 0x8013A0B8, 112 bytes: XGameScriptMain::~XGameScriptMain(void)
struct EXGameScriptMain;
struct S_v1;
struct XGameScriptMain;
struct S_v1_base {
    char pad_0[0x1C];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct EXGameScriptMain {
    ~EXGameScriptMain(void);
    char pad_0[0x11C];
    virtual void vf_008(void);
};
struct XGameScriptMain : EXGameScriptMain {
    ~XGameScriptMain(void);
    static void SpecificDestructs(void);
    virtual void vf_00C(void);
    unsigned long m_120;
};
XGameScriptMain::~XGameScriptMain(void) {
    S_v1 *v1;
    XGameScriptMain::SpecificDestructs();
    v1 = (S_v1 *)m_120;
    if (v1) {
        v1->vf_008(3);
        m_120 = 0;
    }
}
