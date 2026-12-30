// @match FlushMem__9EXBaseWnd
// 0x80287F6C, 72 bytes: EXBaseWnd::FlushMem(void)
struct EXBaseWnd;
struct EXBaseWnd_base {
    char pad_0[0x168];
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
    void FlushMem(void);
    void DeleteSprite2DData(void);
    void DeleteDbgMem(void);
};
void EXBaseWnd::FlushMem(void) {
    DeleteSprite2DData();
    DeleteDbgMem();
    DeleteRenderMem();
}
