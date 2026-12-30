// @match DisableFlash__10XCtrlFlash
// 0x800618F8, 60 bytes: XCtrlFlash::DisableFlash(void)
struct XCtrlBase;
struct XCtrlFlash;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlFlash {
    void DisableFlash(void);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XCtrlFlash::DisableFlash(void) {
    ((XCtrlBase *)this)->SetCtrlFlag(0);
    m_B4 &= -4;
}
