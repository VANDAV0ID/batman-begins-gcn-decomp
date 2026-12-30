// @match SetupTeleportOut__19XItemHandler_PlayerP8XTriggerSc
// 0x800CEEB0, 108 bytes: XItemHandler_Player::SetupTeleportOut(XTrigger *, signed char)
struct EXVector;
struct XItemHandler_Player;
struct XTrigger;
struct XItemHandler_Player {
    void SetupTeleportOut(XTrigger *, signed char);
    void SetupTeleportOut(EXVector &, EXVector &);
    char pad_0[0x908];
    float m_908;
    char pad_90C[0x2C];
    XTrigger *m_938;
};
void XItemHandler_Player::SetupTeleportOut(XTrigger *a1, signed char a2) {
    if (m_908 <= 0.0f) {
        SetupTeleportOut(*(EXVector *)((char *)a1 + 16), *(EXVector *)((char *)a1 + 32));
        m_938 = a1;
    }
    if (a2 == 0) {
        return;
    }
    m_908 = 0.001f;
}
