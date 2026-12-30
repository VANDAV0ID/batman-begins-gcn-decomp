// @match SetTextHash__17XCtrlRACObjectiveUl
// 0x80075A98, 36 bytes: XCtrlRACObjective::SetTextHash(unsigned long)
struct XCtrlRACObjective;
struct XCtrlTextBox;
struct XCtrlRACObjective {
    void SetTextHash(unsigned long);
};
struct XCtrlTextBox {
    void SetText(unsigned long);
};
void XCtrlRACObjective::SetTextHash(unsigned long a1) {
    ((XCtrlTextBox *)((char *)this + 576))->SetText(a1);
}
