// @match IsScrolling__15XCtrlObjectList
// 0x8005A02C, 80 bytes: XCtrlObjectList::IsScrolling(void)
struct EXBaseApp;
struct XCtrlObjectList;
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct XCtrlObjectList {
    long IsScrolling(void);
    char pad_0[0xFC];
    unsigned long m_FC;
    char pad_100[0x1C];
    unsigned long m_11C;
};
long XCtrlObjectList::IsScrolling(void) {
    unsigned long v1;
    long v2;
    v1 = EXBaseApp::m_MaxFrameRate;
    if (m_11C != (long)v1 / 3 + 1) {
        v2 = 1;
        if ((m_FC & 4) == 0) {
            v2 = 0;
        }
        if (v2) {
            return 1;
        }
    }
    return 0;
}
