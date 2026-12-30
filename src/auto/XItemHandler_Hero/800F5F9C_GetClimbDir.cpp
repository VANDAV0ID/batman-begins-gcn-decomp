// @match GetClimbDir__17XItemHandler_Hero
// 0x800F5F9C, 372 bytes: XItemHandler_Hero::GetClimbDir(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void GetClimbDir(void);
    void SetupClimbDownSmall(void);
    void SetupClimbRightSmall(void);
    void SetupClimbLeftSmall(void);
    void SetupClimbUpSmall(void);
    void SetupClimbDown(void);
    void SetupClimbRight(void);
    void SetupClimbLeft(void);
    void SetupClimbUp(void);
    void SetupClimbIdle(void);
    char pad_0[0x484];
    float m_484;
    char pad_488[0x44C];
    float m_8D4;
    char pad_8D8[0xA0];
    unsigned long m_978;
};
void XItemHandler_Hero::GetClimbDir(void) {
    float v1;
    float v2;
    float v3;
    v1 = m_8D4;
    if (v1 < 0.98f && v1 > 0.0f) {
        v2 = m_484;
        if ((float)__builtin_fabs(v2) > 2.3561945f) {
            if ((m_978 & 8)) {
                goto L25;
            }
            SetupClimbDownSmall();
            return;
        }
        if (v2 > 0.7853982f) {
            if (((*(unsigned char *)((char *)this + 2427) ^ 1) & 1) == 0) {
                goto L25;
            }
            SetupClimbRightSmall();
            return;
        }
        if (v2 < -0.7853982f) {
            if ((m_978 & 2)) {
                goto L25;
            }
            SetupClimbLeftSmall();
            return;
        }
        if ((m_978 & 4)) {
            goto L25;
        }
        SetupClimbUpSmall();
        return;
    }
    if (m_8D4 >= 0.98f) {
        v3 = m_484;
        if ((float)__builtin_fabs(v3) > 2.3561945f) {
            if ((m_978 & 8)) {
                goto L25;
            }
            SetupClimbDown();
            return;
        }
        if (v3 > 0.7853982f) {
            if (((*(unsigned char *)((char *)this + 2427) ^ 1) & 1) == 0) {
                goto L25;
            }
            SetupClimbRight();
            return;
        }
        if (v3 < -0.7853982f) {
            if ((m_978 & 2)) {
                goto L25;
            }
            SetupClimbLeft();
            return;
        }
        if ((m_978 & 4) == 0) {
            SetupClimbUp();
            return;
        }
    }
L25:;
    SetupClimbIdle();
}
