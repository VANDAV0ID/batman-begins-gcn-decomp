// @match __10EXDebugWnd
// 0x801D0BEC, 72 bytes: EXDebugWnd::EXDebugWnd(void)
struct EXDebugWnd;
struct EXWnd;
struct EXWnd {
    EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXDebugWnd : EXWnd {
    EXDebugWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x4C];
    unsigned long m_1B8;
    char pad_1BC[0x1];
    unsigned char m_1BD;
};
EXDebugWnd::EXDebugWnd(void) {
    m_1B8 = 0;
    m_1BD = 0;
}
