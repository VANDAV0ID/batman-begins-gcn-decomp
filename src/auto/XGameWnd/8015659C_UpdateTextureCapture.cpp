// @match UpdateTextureCapture__8XGameWnd
// 0x8015659C, 136 bytes: XGameWnd::UpdateTextureCapture(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXTexture;
struct XGameWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelRuntimeTexture(EXTexture *);
};
struct EXBaseWnd {
    void RequestTextureCapture(EXTexture *);
};
struct XGameWnd {
    void UpdateTextureCapture(void);
    char pad_0[0x410];
    unsigned long m_410;
    unsigned char m_414;
};
void XGameWnd::UpdateTextureCapture(void) {
    EXTexture *v1;
    EXTexture *v2;
    if ((m_414 & 4)) {
        v1 = (EXTexture *)m_410;
        if (v1) {
            EXBaseDisplay::m_pDisplay->DelRuntimeTexture(v1);
            m_410 = 0;
        }
        m_414 &= 248;
    }
    if ((m_414 & 1) == 0) {
        return;
    }
    v2 = (EXTexture *)m_410;
    if (v2 == 0) {
        return;
    }
    ((EXBaseWnd *)this)->RequestTextureCapture(v2);
    m_414 |= 2;
}
