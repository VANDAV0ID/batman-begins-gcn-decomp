// @match _._12XCtrlManager
// 0x8007FA40, 92 bytes: XCtrlManager::~XCtrlManager(void)
struct XAnimIcon;
struct XCtrlManager;
struct XAnimIcon {
    ~XAnimIcon(void);
};
struct XCtrlManager {
    ~XCtrlManager(void);
    char pad_0[0x10];
    XAnimIcon m_10;
    char pad_14[0x64];
    unsigned long m_78;
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XCtrlManager::~XCtrlManager(void) {
    EXFree((void *)m_78);
}
