// @match __15XHudTextDisplayP5EXWndUlUlUl
// 0x8009D998, 136 bytes: XHudTextDisplay::XHudTextDisplay(EXWnd *, unsigned long, unsigned long, unsigned long)
struct EXWnd;
struct XHudTextDisplay;
struct XHudTextLineBreak;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XHudTextLineBreak, XHudTextLineBreak &> {
    void Init(int, int);
};
struct XHudTextDisplay {
    XHudTextDisplay(EXWnd *, unsigned long, unsigned long, unsigned long);
    EXWnd *m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    char pad_14[0x10];
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    float m_38;
};
XHudTextDisplay::XHudTextDisplay(EXWnd *a1, unsigned long a2, unsigned long a3, unsigned long a4) {
    m_C = 0;
    ((EXDataArray<XHudTextLineBreak, XHudTextLineBreak &> *)((char *)this + 20))->Init(0, -1);
    m_10 = -1;
    m_24 = -1;
    m_30 = 0;
    m_0 = a1;
    m_4 = a2;
    m_8 = a3;
    m_2C = a4;
    m_28 = -1;
    m_38 = 1.0f;
    m_34 = 0;
}
