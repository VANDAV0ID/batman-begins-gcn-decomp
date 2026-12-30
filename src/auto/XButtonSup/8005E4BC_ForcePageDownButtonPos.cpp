// @match ForcePageDownButtonPos__10XButtonSupP7EXPoint
// 0x8005E4BC, 76 bytes: XButtonSup::ForcePageDownButtonPos(EXPoint *)
struct EXPoint;
struct XButton;
struct XButtonSup;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct XButton {
    void SetButtonPos(long, long);
};
struct XButtonSup {
    void ForcePageDownButtonPos(EXPoint *);
    char pad_0[0x460];
    unsigned long m_460;
    char pad_464[0x104];
    unsigned char m_568;
};
void XButtonSup::ForcePageDownButtonPos(EXPoint *a1) {
    ((XButton *)((char *)this + 1168))->SetButtonPos(a1->m_0, a1->m_4);
    m_568 = 0;
    m_460 |= 8;
}
