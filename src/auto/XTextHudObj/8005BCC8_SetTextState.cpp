// @match SetTextState__11XTextHudObjl
// 0x8005BCC8, 8 bytes: XTextHudObj::SetTextState(long)
struct XTextHudObj;
struct XTextHudObj {
    void SetTextState(long);
    char pad_0[0xAC];
    unsigned long m_AC;
};
void XTextHudObj::SetTextState(long a1) {
    m_AC = a1;
}
