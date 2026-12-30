// @match __12XCtrlManager
// 0x8007F9DC, 100 bytes: XCtrlManager::XCtrlManager(void)
struct XAnimIcon;
struct XCtrlManager;
struct XFlags;
struct XPosCtrl;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XPosCtrl *, XPosCtrl *> {
    void Init(int, int);
};
struct XAnimIcon {
    XAnimIcon(void);
    long m_0[1];
};
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XCtrlManager {
    XCtrlManager(void);
    void Initialise(void);
    char pad_0[0x4];
    XFlags m_4;
    char pad_8[0x8];
    XAnimIcon m_10;
    char pad_14[0x68];
    virtual void vf_008(void);
};
XCtrlManager::XCtrlManager(void) {
    ((EXDataArray<XPosCtrl *, XPosCtrl *> *)((char *)this + 108))->Init(0, -1);
    Initialise();
}
