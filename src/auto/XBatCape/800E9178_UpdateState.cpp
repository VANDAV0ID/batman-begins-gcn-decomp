// @match UpdateState__8XBatCape
// 0x800E9178, 500 bytes: XBatCape::UpdateState(void)
struct XBatCape;
struct XBatCape {
    void UpdateState(void);
    void UpdateModeCombatJump(void);
    void UpdateModeCombatStrafe(void);
    void UpdateModeCombatJumpXZ(void);
    void UpdateModeRopeSlide(void);
    void UpdateModeWallSneak(void);
    void UpdateModeClimbing(void);
    void UpdateModeLadderTop(void);
    void UpdateModePipeSlide(void);
    void UpdateModeLadderSlide(void);
    void UpdateModeClimbVault(void);
    void UpdateModeFall(void);
    void UpdateModeLand(void);
    void UpdateModeStandDoubleJump(void);
    void UpdateModeCombat(void);
    void UpdateModeRoll(void);
    void UpdateModeMove(void);
    void UpdateModeGrapple(void);
    void UpdateModeDrop(void);
    void UpdateModeLedgeJump(void);
    void UpdateModeClimbTop(void);
    void UpdateModeSlamLand(void);
    void UpdateModeIdle(void);
    void UpdateModeStandJump(void);
    void UpdateModeLadderClimb(void);
    void UpdateModePipeClimb(void);
    void UpdateModeRopeClimb(void);
    void UpdateModeInterrogate(void);
    void UpdateModeCutscene(void);
    void UpdateModeDefault(void);
    char pad_0[0xA44];
    unsigned long m_A44;
    char pad_A48[0x4];
    unsigned char m_A4C;
};
void XBatCape::UpdateState(void) {
    unsigned long v1;
    long v2;
    if (m_A4C == 0) {
        return;
    }
    v1 = m_A44;
    if (v1 != 14) {
        if ((long)v1 <= 14) {
            if (v1 == 6) {
                goto L51;
            }
            if ((long)v1 <= 6) {
                if (v1 == 2) {
                    goto L53;
                }
                if ((long)v1 <= 2) {
                    if (v1 == 0) {
                        goto L40;
                    }
                    if (v1 == 1) {
                        goto L41;
                    }
                    goto L68;
                }
                if (v1 == 4) {
                    goto L52;
                }
                if ((long)v1 > 4) {
                    goto L50;
                }
                goto L42;
            }
            if (v1 == 10) {
                goto L48;
            }
            if ((long)v1 <= 10) {
                if (v1 == 8) {
                    goto L49;
                }
                if ((long)v1 > 8) {
                    goto L44;
                }
                goto L43;
            }
            if (v1 == 12) {
                goto L47;
            }
            if ((long)v1 > 12) {
                goto L46;
            }
            goto L63;
        }
        if (v1 == 21) {
            goto L60;
        }
        if ((long)v1 <= 21) {
            if (v1 == 17) {
                goto L56;
            }
            if ((long)v1 <= 17) {
                if (v1 == 15) {
                    goto L54;
                }
                if (v1 == 16) {
                    goto L55;
                }
                goto L68;
            }
            if (v1 == 19) {
                goto L58;
            }
            if ((long)v1 > 19) {
                goto L59;
            }
            goto L57;
        }
        if (v1 == 25) {
            goto L65;
        }
        if ((long)v1 <= 25) {
            if (v1 == 23) {
                goto L62;
            }
            if ((long)v1 > 23) {
                goto L64;
            }
            goto L61;
        }
        if (v1 == 27) {
            goto L67;
        }
        v2 = 27;
        if ((long)v1 < v2) {
            goto L66;
        }
        if (v1 == 28) {
            return;
        }
        goto L68;
L40:;
        UpdateModeCombatJump();
        return;
L41:;
        UpdateModeCombatStrafe();
        return;
L42:;
        UpdateModeCombatJumpXZ();
        return;
L43:;
        UpdateModeRopeSlide();
        return;
L44:;
        UpdateModeWallSneak();
        return;
    }
    UpdateModeClimbing();
    return;
L46:;
    UpdateModeLadderTop();
    return;
L47:;
    UpdateModePipeSlide();
    return;
L48:;
    UpdateModeLadderSlide();
    return;
L49:;
    UpdateModeClimbVault();
    return;
L50:;
    UpdateModeFall();
    return;
L51:;
    UpdateModeLand();
    return;
L52:;
    UpdateModeStandDoubleJump();
    return;
L53:;
    UpdateModeCombat();
    return;
L54:;
    UpdateModeRoll();
    return;
L55:;
    UpdateModeMove();
    return;
L56:;
    UpdateModeGrapple();
    return;
L57:;
    UpdateModeDrop();
    return;
L58:;
    UpdateModeLedgeJump();
    return;
L59:;
    UpdateModeClimbTop();
    return;
L60:;
    UpdateModeSlamLand();
    return;
L61:;
    UpdateModeIdle();
    return;
L62:;
    UpdateModeStandJump();
    return;
L63:;
    UpdateModeLadderClimb();
    return;
L64:;
    UpdateModePipeClimb();
    return;
L65:;
    UpdateModeRopeClimb();
    return;
L66:;
    UpdateModeInterrogate();
    return;
L67:;
    UpdateModeCutscene();
    return;
L68:;
    UpdateModeDefault();
}
