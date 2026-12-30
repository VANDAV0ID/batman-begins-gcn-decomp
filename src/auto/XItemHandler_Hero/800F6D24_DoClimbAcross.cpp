// @match DoClimbAcross__17XItemHandler_Hero
// 0x800F6D24, 152 bytes: XItemHandler_Hero::DoClimbAcross(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoClimbAcross(void);
    void MoveClimb(void);
    void GetClimbDir(void);
    long DoClimb(void);
    char pad_0[0x484];
    float m_484;
    char pad_488[0x47C];
    unsigned long m_904;
    char pad_908[0xCC];
    float m_9D4;
};
void XItemHandler_Hero::DoClimbAcross(void) {
    unsigned long v1;
    if (DoClimb()) {
        return;
    }
    v1 = m_904;
    if (v1 != 1) {
        if (v1 == 3) {
            goto L5;
        }
        return;
    }
    m_9D4 = -((float)__builtin_fabs(m_484) / 1.5707964f - 1.0f) * 0.1f + m_9D4;
    return;
L5:;
    MoveClimb();
    GetClimbDir();
}
