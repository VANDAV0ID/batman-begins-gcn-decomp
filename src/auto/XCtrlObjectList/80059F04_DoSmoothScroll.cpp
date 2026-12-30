// @match DoSmoothScroll__15XCtrlObjectListl
// 0x80059F04, 160 bytes: XCtrlObjectList::DoSmoothScroll(long)
struct EXBaseApp;
struct XCtrlObjectList;
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct XCtrlObjectList {
    void DoSmoothScroll(long);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x68];
    unsigned long m_80;
    char pad_84[0x14];
    unsigned long m_98;
    char pad_9C[0x78];
    float m_114;
    unsigned long m_118;
    unsigned long m_11C;
};
void XCtrlObjectList::DoSmoothScroll(long a1) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    long v5;
    long v6;
    long v7;
    double v8;
    double v9;
    float v10;
    v1 = m_80 * m_98;
    v2 = EXBaseApp::m_MaxFrameRate;
    m_118 = a1;
    v3 = m_14 - v1;
    v4 = (unsigned long)v3 >> 31;
    v5 = v3 + v4;
    v6 = (long)v2 / 3;
    v7 = a1 - (v5 >> 1);
    m_11C = 0;
    v8 = (double)v7;
    v9 = (double)v6;
    v10 = (float)v8 / (float)v9;
    m_114 = -v10;
}
