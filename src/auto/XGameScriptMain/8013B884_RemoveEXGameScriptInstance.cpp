// @match RemoveEXGameScriptInstance__15XGameScriptMainP20EXGameScriptInstance
// 0x8013B884, 88 bytes: XGameScriptMain::RemoveEXGameScriptInstance(EXGameScriptInstance *)
struct EXGameScriptInstance;
struct S_v1;
struct XGameScriptMain;
struct S_v1 {
    unsigned long m_0;
};
struct XGameScriptMain_base {
    char pad_0[0x11C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void RemoveEXGameScriptInstanceByEntry(unsigned long);
};
struct XGameScriptMain : XGameScriptMain_base {
    void RemoveEXGameScriptInstance(EXGameScriptInstance *);
};
void XGameScriptMain::RemoveEXGameScriptInstance(EXGameScriptInstance *a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    v1 = (S_v1 *)((char *)this + 180);
    v2 = 0;
    do {
        v3 = v1->m_0;
        v1 = (S_v1 *)((char *)v1 + 4);
        if ((long)v3 == (long)a1) {
            RemoveEXGameScriptInstanceByEntry(v2);
            return;
        }
        v2 = v2 + 1;
    } while ((unsigned long)v2 <= 15);
}
