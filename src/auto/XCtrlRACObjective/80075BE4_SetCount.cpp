// @match SetCount__17XCtrlRACObjectiveUcUc
// 0x80075BE4, 116 bytes: XCtrlRACObjective::SetCount(unsigned char, unsigned char)
struct XCtrlRACObjective;
struct XCtrlTextBox;
struct XString;
struct XCtrlRACObjective {
    void SetCount(unsigned char, unsigned char);
};
struct XCtrlTextBox {
    long String(void);
};
struct XString {
    void ClearString(void);
    void AddS32(long);
    void AddString(char *, unsigned long);
};
void XCtrlRACObjective::SetCount(unsigned char a1, unsigned char a2) {
    XString *v1;
    v1 = (XString *)((XCtrlTextBox *)((char *)this + 788))->String();
    v1->ClearString();
    v1->AddS32(a1);
    ((XString *)((XCtrlTextBox *)((char *)this + 788))->String())->AddString(" /", 0);
    ((XString *)((XCtrlTextBox *)((char *)this + 788))->String())->AddS32(a2);
}
