// @match InitSmoothScrollVars__15XCtrlObjectList
// 0x80059FA4, 48 bytes: XCtrlObjectList::InitSmoothScrollVars(void)
struct EXBaseApp;
struct XCtrlObjectList;
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct XCtrlObjectList {
    void InitSmoothScrollVars(void);
    char pad_0[0x114];
    float m_114;
    char pad_118[0x4];
    unsigned long m_11C;
};
void XCtrlObjectList::InitSmoothScrollVars(void) {
    unsigned long v1;
    v1 = EXBaseApp::m_MaxFrameRate;
    m_114 = 0.0f;
    m_11C = (long)v1 / 3 + 1;
}
