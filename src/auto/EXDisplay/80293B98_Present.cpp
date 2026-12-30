// @match Present__9EXDisplay
// 0x80293B98, 64 bytes: EXDisplay::Present(void)
struct EXDisplay;
struct EXString;
struct EXDisplay_base {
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
    virtual void vf_034(void);
    virtual EXString vf_038(void);
};
struct EXDisplay : EXDisplay_base {
    long Present(void);
};
struct EXString {
    EXString(void) {}
    EXString(const EXString &v) { m_0 = v.m_0; m_4 = v.m_4; }
    void DeallocMem(void);
    long m_0;
    long m_4;
};
long EXDisplay::Present(void) {
    EXString l8 = vf_038();
    l8.DeallocMem();
    return 1;
}
