// @match SetInfo__17XCtrlRACObjectiveUlfUl
// 0x80075728, 84 bytes: XCtrlRACObjective::SetInfo(unsigned long, float, unsigned long)
struct XCtrlRACObjective;
struct XCtrlRACObjective {
    void SetInfo(unsigned long, float, unsigned long);
    void SetBarVal(float);
    void SetTextHash(unsigned long);
    void SetPic(unsigned long);
    void Resize(void);
};
void XCtrlRACObjective::SetInfo(unsigned long a1, float a2, unsigned long a3) {
    SetBarVal(a2);
    SetTextHash(a3);
    SetPic(a1);
    Resize();
}
