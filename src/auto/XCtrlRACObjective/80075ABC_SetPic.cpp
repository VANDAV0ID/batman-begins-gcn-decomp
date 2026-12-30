// @match SetPic__17XCtrlRACObjectiveUl
// 0x80075ABC, 44 bytes: XCtrlRACObjective::SetPic(unsigned long)
struct XCtrlRACObjective;
struct XCtrlScriptObj;
struct XCtrlRACObjective {
    void SetPic(unsigned long);
};
struct XCtrlScriptObj {
    void CreateScript(unsigned long, unsigned long);
};
void XCtrlRACObjective::SetPic(unsigned long a1) {
    ((XCtrlScriptObj *)((char *)this + 1000))->CreateScript(a1, 0x109001C);
}
