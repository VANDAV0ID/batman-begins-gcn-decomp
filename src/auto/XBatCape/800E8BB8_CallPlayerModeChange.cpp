// @match CallPlayerModeChange__8XBatCapel
// 0x800E8BB8, 1212 bytes: XBatCape::CallPlayerModeChange(long)
struct XBatCape;
struct XBatCape {
    void CallPlayerModeChange(long);
    void ChangeModeCombatJump(void);
    void ChangeModeCombatStrafe(void);
    void ChangeModeCombat(void);
    void ChangeModeCombatJumpXZ(void);
    void ChangeModeStandDoubleJump(void);
    void ChangeModeFall(void);
    void ChangeModeFallLand(void);
    void ChangeModeRopeSlide(void);
    void ChangeModeClimbVault(void);
    void ChangeModeWallSneak(long);
    void ChangeModeLadderSlide(void);
    void ChangeModePipeSlide(void);
    void ChangeModeLadderTop(void);
    void ChangeModeClimbing(long);
    void ChangeModeRoll(void);
    void ChanageModeMove(void);
    void ChangeModeDrop(void);
    void ChangeModeCutscene(void);
    void ChangeModeGrapple(void);
    void ChangeModeLedgeJump(void);
    void ChangeModeClimbTop(void);
    void ChangeModeSlamLand(void);
    void ChangeModeIdle(void);
    void ChangeModeStandJump(void);
    void ChangeModeLadderClimb(void);
    void ChangeModePipeClimb(void);
    void ChangeModeRopeClimb(void);
    void ChangeModeInterrogate(void);
    void ChangeModeDefault(long);
    void InitialiseModeCombatJump(void);
    void InitialiseModeCombatStrafe(void);
    void InitialiseModeCombat(void);
    void InitialiseModeCombatJumpXZ(long);
    void InitialiseModeStandDoubleJump(void);
    void InitialiseModeFall(void);
    void InitialiseModeLand(void);
    void InitialiseModeRopeSlide(void);
    void InitialiseModeClimbVault(void);
    void InitialiseModeWallSneak(long);
    void InitialiseModeLadderSlide(void);
    void InitialiseModePipeSlide(void);
    void InitialiseModeLadderTop(void);
    void InitialiseModeClimbing(void);
    void InitialiseModeRoll(void);
    void InitialiseModeMove(void);
    void InitialiseModeGrapple(void);
    void InitialiseModeDrop(void);
    void InitialiseModeLedgeJump(void);
    void InitialiseModeClimbTop(void);
    void InitialiseModeSlamLand(void);
    void InitialiseModeIdle(void);
    void InitialiseModeStandJump(void);
    void InitialiseModeLadderClimb(void);
    void InitialiseModePipeClimb(void);
    void InitialiseModeRopeClimb(void);
    void InitialiseModeInterrogate(void);
    void InitialiseModeCutscene(void);
    void InitialiseModeDefault(void);
    char pad_0[0xA44];
    unsigned long m_A44;
};
void XBatCape::CallPlayerModeChange(long a1) {
    unsigned long v1;
    long v2;
    long v3;
    v1 = m_A44;
    if (v1 != 14) {
        if ((long)v1 <= 14) {
            if (v1 == 6) {
                goto L45;
            }
            if ((long)v1 <= 6) {
                if (v1 == 2) {
                    goto L41;
                }
                if ((long)v1 <= 2) {
                    if (v1 == 0) {
                        goto L39;
                    }
                    if (v1 == 1) {
                        goto L40;
                    }
                    goto L67;
                }
                if (v1 == 4) {
                    goto L43;
                }
                if ((long)v1 > 4) {
                    goto L44;
                }
                goto L42;
            }
            if (v1 == 10) {
                goto L49;
            }
            if ((long)v1 <= 10) {
                if (v1 == 8) {
                    goto L47;
                }
                if ((long)v1 > 8) {
                    goto L48;
                }
                goto L46;
            }
            if (v1 == 12) {
                goto L50;
            }
            if ((long)v1 > 12) {
                goto L51;
            }
            goto L63;
        }
        if (v1 == 21) {
            goto L60;
        }
        if ((long)v1 <= 21) {
            if (v1 == 17) {
                goto L57;
            }
            if ((long)v1 <= 17) {
                if (v1 == 15) {
                    goto L53;
                }
                if (v1 == 16) {
                    goto L54;
                }
                goto L67;
            }
            if (v1 == 19) {
                goto L58;
            }
            if ((long)v1 > 19) {
                goto L59;
            }
            goto L55;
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
            goto L56;
        }
        v2 = 27;
        if ((long)v1 < v2) {
            goto L66;
        }
        if (v1 == 28) {
            goto L68;
        }
        goto L67;
L39:;
        ChangeModeCombatJump();
        goto L68;
L40:;
        ChangeModeCombatStrafe();
        goto L68;
L41:;
        ChangeModeCombat();
        goto L68;
L42:;
        ChangeModeCombatJumpXZ();
        goto L68;
L43:;
        ChangeModeStandDoubleJump();
        goto L68;
L44:;
        ChangeModeFall();
        goto L68;
L45:;
        ChangeModeFallLand();
        goto L68;
L46:;
        ChangeModeRopeSlide();
        goto L68;
L47:;
        ChangeModeClimbVault();
        goto L68;
L48:;
        ChangeModeWallSneak(a1);
        goto L68;
L49:;
        ChangeModeLadderSlide();
        goto L68;
L50:;
        ChangeModePipeSlide();
        goto L68;
L51:;
        ChangeModeLadderTop();
        goto L68;
    }
    ChangeModeClimbing(a1);
    goto L68;
L53:;
    ChangeModeRoll();
    goto L68;
L54:;
    ChanageModeMove();
    goto L68;
L55:;
    ChangeModeDrop();
    goto L68;
L56:;
    ChangeModeCutscene();
    goto L68;
L57:;
    ChangeModeGrapple();
    goto L68;
L58:;
    ChangeModeLedgeJump();
    goto L68;
L59:;
    ChangeModeClimbTop();
    goto L68;
L60:;
    ChangeModeSlamLand();
    goto L68;
L61:;
    ChangeModeIdle();
    goto L68;
L62:;
    ChangeModeStandJump();
    goto L68;
L63:;
    ChangeModeLadderClimb();
    goto L68;
L64:;
    ChangeModePipeClimb();
    goto L68;
L65:;
    ChangeModeRopeClimb();
    goto L68;
L66:;
    ChangeModeInterrogate();
    goto L68;
L67:;
    ChangeModeDefault(a1);
L68:;
    if (a1 != 14) {
        if (a1 <= 14) {
            if (a1 == 6) {
                goto L113;
            }
            if (a1 <= 6) {
                if (a1 == 2) {
                    goto L109;
                }
                if (a1 <= 2) {
                    if (a1 == 0) {
                        goto L107;
                    }
                    if (a1 == 1) {
                        goto L108;
                    }
                    goto L135;
                }
                if (a1 == 4) {
                    goto L111;
                }
                if (a1 > 4) {
                    goto L112;
                }
                goto L110;
            }
            if (a1 == 10) {
                goto L117;
            }
            if (a1 <= 10) {
                if (a1 == 8) {
                    goto L115;
                }
                if (a1 > 8) {
                    goto L116;
                }
                goto L114;
            }
            if (a1 == 12) {
                goto L118;
            }
            if (a1 > 12) {
                goto L119;
            }
            goto L130;
        }
        if (a1 == 21) {
            goto L127;
        }
        if (a1 <= 21) {
            if (a1 == 17) {
                goto L123;
            }
            if (a1 <= 17) {
                if (a1 == 15) {
                    goto L121;
                }
                if (a1 == 16) {
                    goto L122;
                }
                goto L135;
            }
            if (a1 == 19) {
                goto L125;
            }
            if (a1 > 19) {
                goto L126;
            }
            goto L124;
        }
        if (a1 == 25) {
            goto L132;
        }
        if (a1 <= 25) {
            if (a1 == 23) {
                goto L129;
            }
            if (a1 > 23) {
                goto L131;
            }
            goto L128;
        }
        if (a1 == 27) {
            goto L134;
        }
        v3 = 27;
        if (a1 < v3) {
            goto L133;
        }
        if (a1 == 28) {
            return;
        }
        goto L135;
L107:;
        InitialiseModeCombatJump();
        return;
L108:;
        InitialiseModeCombatStrafe();
        return;
L109:;
        InitialiseModeCombat();
        return;
L110:;
        InitialiseModeCombatJumpXZ(a1);
        return;
L111:;
        InitialiseModeStandDoubleJump();
        return;
L112:;
        InitialiseModeFall();
        return;
L113:;
        InitialiseModeLand();
        return;
L114:;
        InitialiseModeRopeSlide();
        return;
L115:;
        InitialiseModeClimbVault();
        return;
L116:;
        InitialiseModeWallSneak(a1);
        return;
L117:;
        InitialiseModeLadderSlide();
        return;
L118:;
        InitialiseModePipeSlide();
        return;
L119:;
        InitialiseModeLadderTop();
        return;
    }
    InitialiseModeClimbing();
    return;
L121:;
    InitialiseModeRoll();
    return;
L122:;
    InitialiseModeMove();
    return;
L123:;
    InitialiseModeGrapple();
    return;
L124:;
    InitialiseModeDrop();
    return;
L125:;
    InitialiseModeLedgeJump();
    return;
L126:;
    InitialiseModeClimbTop();
    return;
L127:;
    InitialiseModeSlamLand();
    return;
L128:;
    InitialiseModeIdle();
    return;
L129:;
    InitialiseModeStandJump();
    return;
L130:;
    InitialiseModeLadderClimb();
    return;
L131:;
    InitialiseModePipeClimb();
    return;
L132:;
    InitialiseModeRopeClimb();
    return;
L133:;
    InitialiseModeInterrogate();
    return;
L134:;
    InitialiseModeCutscene();
    return;
L135:;
    InitialiseModeDefault();
}
