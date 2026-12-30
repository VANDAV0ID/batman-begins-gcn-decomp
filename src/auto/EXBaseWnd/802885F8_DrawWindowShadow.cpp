// @match DrawWindowShadow__9EXBaseWnd
// 0x802885F8, 136 bytes: EXBaseWnd::DrawWindowShadow(void)
struct EXBaseDisplay;
struct EXBaseRenderEnv;
struct EXBaseWnd;
struct S_at1;
struct S_at2;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseRenderEnv {
    static unsigned char ms_ShadowRender;
    static unsigned long ms_RenderState;
};
struct EXBaseWnd_base {
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0xF8];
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
};
struct EXBaseWnd : EXBaseWnd_base {
    void DrawWindowShadow(void);
};
struct S_at1 {
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_at2 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
void EXBaseWnd::DrawWindowShadow(void) {
    if ((m_6C & 0x40000) == 0) {
        return;
    }
    EXBaseRenderEnv::ms_ShadowRender = 1;
    EXBaseDisplay::ms_pActiveWnd = this;
    EXBaseRenderEnv::ms_RenderState = 3;
    vf_034();
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 360))->m_38)((char *)this);
    ((void (*)(char *))(*(S_at2 * *)((char *)this + 360))->m_3C)((char *)this);
    EXBaseRenderEnv::ms_ShadowRender = 0;
}
