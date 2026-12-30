// @match ResetLineBreaks__15XHudTextDisplay
// 0x8009E8F0, 100 bytes: XHudTextDisplay::ResetLineBreaks(void)
struct XHudTextDisplay;
struct XHudTextLineBreak;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XHudTextLineBreak, XHudTextLineBreak &> {
    void Empty(signed char);
};
struct XHudTextDisplay {
    void ResetLineBreaks(void);
    char pad_0[0x24];
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    float m_38;
};
void XHudTextDisplay::ResetLineBreaks(void) {
    m_28 = -1;
    m_24 = -1;
    ((EXDataArray<XHudTextLineBreak, XHudTextLineBreak &> *)((char *)this + 20))->Empty(0);
    m_30 = 0;
    m_34 = 0;
    if ((m_2C & 256)) {
        return;
    }
    m_38 = 1.0f;
}
