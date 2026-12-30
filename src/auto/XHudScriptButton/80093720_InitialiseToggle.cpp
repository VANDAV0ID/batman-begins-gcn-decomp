// @match InitialiseToggle__16XHudScriptButtonUlSc
// 0x80093720, 116 bytes: XHudScriptButton::InitialiseToggle(unsigned long, signed char)
struct S_v2;
struct XHudScriptButton;
struct XObjectives;
struct S_v2 {
    char pad_0[0x2];
    unsigned short m_2;
};
struct XHudScriptButton {
    void InitialiseToggle(unsigned long, signed char);
    void SetToggle(long);
    char pad_0[0x18];
    unsigned long m_18;
};
struct XObjectives {
    long GetObjective(unsigned long) const;
};
extern "C" char gPlayerObjectives[];
void XHudScriptButton::InitialiseToggle(unsigned long a1, signed char a2) {
    signed char v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = a2;
    v2 = (S_v2 *)((XObjectives *)gPlayerObjectives)->GetObjective(a1);
    if (v2) {
        v3 = v2->m_2 ^ 1;
        v1 = v3 == 0;
    }
    if (v1 == 1) {
        SetToggle(0);
        return;
    }
    m_18 &= -5;
}
