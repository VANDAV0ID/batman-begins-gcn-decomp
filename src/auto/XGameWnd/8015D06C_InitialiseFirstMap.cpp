// @match InitialiseFirstMap__8XGameWndUl
// 0x8015D06C, 148 bytes: XGameWnd::InitialiseFirstMap(unsigned long)
struct EXGeoFile;
struct EXItemEnv;
struct S_v1;
struct S_v2;
struct S_v5;
struct S_v7;
struct XGameWnd;
struct XTrigger_PL;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXItemEnv {
    long FindMap(EXGeoFile *, unsigned long);
};
struct S_v1 {
    char pad_0[0x340];
    unsigned long m_340;
};
struct S_v2 {
    char pad_0[0x328];
    unsigned long m_328;
};
struct S_v5_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
};
struct S_v5 : S_v5_base {
};
struct S_v7 {
    char pad_0[0x328];
    unsigned long m_328;
};
struct XGameWnd {
    void InitialiseFirstMap(unsigned long);
};
struct XTrigger_PL {
    static long FindEntranceTrig(signed char, long);
};
extern "C" unsigned long gpGameWnd;
extern "C" char gTheItemEnv[];
void XGameWnd::InitialiseFirstMap(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    S_v5 *v5;
    unsigned long v6;
    S_v7 *v7;
    v1 = (S_v1 *)((EXItemEnv *)gTheItemEnv)->FindMap((EXGeoFile *)EXGeoFile::GetGeoFile(a1), 0x85000000);
    v2 = (S_v2 *)gpGameWnd;
    v3 = v1->m_340;
    v4 = v2->m_328;
    v5 = (S_v5 *)XTrigger_PL::FindEntranceTrig((signed char)v3, v4);
    if (v5 == 0) {
        v6 = v1->m_340;
        v5 = (S_v5 *)XTrigger_PL::FindEntranceTrig((signed char)v6, 0);
        if (v5 == 0) {
            return;
        }
        v7 = (S_v7 *)gpGameWnd;
        v7->m_328 = 0;
    }
    v5->vf_020();
}
