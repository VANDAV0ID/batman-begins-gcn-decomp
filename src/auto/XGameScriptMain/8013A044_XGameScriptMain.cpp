// @match __15XGameScriptMainPUcPUlP13EXBaseTriggerPvlR8EXVector
// 0x8013A044, 116 bytes: XGameScriptMain::XGameScriptMain(unsigned char *, unsigned long *, EXBaseTrigger *, void *, long, EXVector &)
struct EXBaseTrigger;
struct EXGameScriptMain;
struct EXScriptHeader;
struct EXVector;
struct XGameScriptMain;
struct EXBaseTrigger {
    char pad_0[0x50];
    unsigned short m_50;
};
struct EXGameScriptMain {
    EXGameScriptMain(unsigned char *, unsigned long *, EXBaseTrigger *, void *, long, EXVector &);
    void RunScript(long);
    char pad_0[0x98];
    short m_98;
    char pad_9A[0x82];
    virtual void vf_008(void);
};
struct XGameScriptMain : EXGameScriptMain {
    XGameScriptMain(unsigned char *, unsigned long *, EXBaseTrigger *, void *, long, EXVector &);
    void SpecificConstructs(EXScriptHeader *);
    virtual void vf_00C(void);
};
XGameScriptMain::XGameScriptMain(unsigned char *a1, unsigned long *a2, EXBaseTrigger *a3, void *a4, long a5, EXVector &a6) : EXGameScriptMain(a1, a2, a3, a4, a5, a6) {
    SpecificConstructs((EXScriptHeader *)a1);
    m_98 = a3->m_50;
    if (*(unsigned long *)(char *)a2 == 0) {
        ((EXGameScriptMain *)this)->RunScript(256);
    }
}
