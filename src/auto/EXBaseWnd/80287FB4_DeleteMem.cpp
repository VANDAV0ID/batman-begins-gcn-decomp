// @match DeleteMem__9EXBaseWnd
// 0x80287FB4, 104 bytes: EXBaseWnd::DeleteMem(void)
struct EXBaseWnd;
struct EXInstanceManager;
struct EXBaseWnd_base {
    char pad_0[0xDC];
    unsigned long m_DC;
    char pad_E0[0x88];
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
    virtual void DeleteRenderMem(void);
};
struct EXBaseWnd : EXBaseWnd_base {
    void DeleteMem(void);
    void DeleteSprite2DData(void);
    void DeleteDbgMem(void);
    void DeleteAllParticleSystems(void);
    void DeleteAllSwooshSystems(void);
};
struct EXInstanceManager {
    void DeleteManager(void);
};
void EXBaseWnd::DeleteMem(void) {
    EXInstanceManager *v1;
    DeleteSprite2DData();
    DeleteDbgMem();
    DeleteAllParticleSystems();
    DeleteAllSwooshSystems();
    DeleteRenderMem();
    v1 = (EXInstanceManager *)m_DC;
    if (v1 == 0) {
        return;
    }
    v1->DeleteManager();
}
