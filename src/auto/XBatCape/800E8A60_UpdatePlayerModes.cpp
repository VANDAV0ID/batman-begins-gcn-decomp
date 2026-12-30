// @match UpdatePlayerModes__8XBatCape
// 0x800E8A60, 344 bytes: XBatCape::UpdatePlayerModes(void)
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v6;
struct S_v6_0;
struct XBatCape;
struct XItemHandler_Player;
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6 {
    S_v6_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
};
struct S_v6_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XBatCape {
    void UpdatePlayerModes(void);
    void CallAnimModeChange(unsigned long);
    void CallPlayerModeChange(long);
    void ResetStates(void);
    long CapeModeFromPlayerMode(long);
    char pad_0[0x13];
    unsigned char m_13;
    char pad_14[0xA30];
    unsigned long m_A44;
    unsigned long m_A48;
    unsigned char m_A4C;
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
extern "C" unsigned long gpPlayerItem;
void XBatCape::UpdatePlayerModes(void) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    char *v4;
    S_v5 *v5;
    S_v6 *v6;
    long v7;
    unsigned long v8;
    if (m_13 == 0) {
        goto L7;
    }
    if (m_A48) {
        CallAnimModeChange(0);
    }
    m_A48 = 0;
    if (m_A44 != 27) {
        CallPlayerModeChange(27);
    }
    m_A44 = 27;
    return;
    do {
        v1 = 1;
        goto L13;
L7:;
        v2 = (S_v2 *)gpPlayerItem;
        if (v2 == 0) {
            goto L24;
        }
        v4 = XItemHandler_Player::classXItemHandler_Player;
        v3 = (S_v3 *)v2->m_14C;
        if (v3 == 0) {
            goto L14;
        }
        v5 = (S_v5 *)v3->vf_008();
L10:;
    } while ((char *)v5 == (char *)v4);
    v5 = (S_v5 *)v5->m_0;
    if (v5) {
        goto L10;
    }
    v1 = 0;
L13:;
    if (v1 == 0) {
L14:;
        v6 = 0;
    } else {
        v6 = (S_v6 *)v2->m_14C;
    }
    if (v6 == 0) {
        ResetStates();
        return;
    }
    v7 = CapeModeFromPlayerMode(v6->m_470);
    v8 = v6->m_0->m_180;
    if (m_A4C) {
        if (v8 != m_A48) {
            CallAnimModeChange(v8);
        }
        m_A48 = v8;
        if (v7 != m_A44) {
            CallPlayerModeChange(v7);
        }
    }
    m_A48 = v8;
    m_A44 = v7;
    return;
L24:;
    ResetStates();
}
