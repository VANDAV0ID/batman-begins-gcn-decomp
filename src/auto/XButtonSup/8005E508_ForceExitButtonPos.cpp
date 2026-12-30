// @match ForceExitButtonPos__10XButtonSupP7EXPoint
// 0x8005E508, 76 bytes: XButtonSup::ForceExitButtonPos(EXPoint *)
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
    void ForceExitButtonPos(EXPoint *);
    char pad_0[0x460];
    unsigned long m_460;
    char pad_464[0x20C];
    unsigned char m_670;
};
void XButtonSup::ForceExitButtonPos(EXPoint *a1) {
    ((XButton *)((char *)this + 1432))->SetButtonPos(a1->m_0, a1->m_4);
    m_670 = 0;
    m_460 |= 16;
}
