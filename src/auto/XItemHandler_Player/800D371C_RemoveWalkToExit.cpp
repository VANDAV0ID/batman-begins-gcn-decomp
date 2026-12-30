// @match RemoveWalkToExit__19XItemHandler_Player
// 0x800D371C, 156 bytes: XItemHandler_Player::RemoveWalkToExit(void)
struct S_v1;
struct S_v3;
struct S_v5;
struct XGameController_WalkToExit;
struct XItemHandler_Player;
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(long);
};
struct S_v5 : S_v5_base {
    char pad_8[0x20];
    unsigned long m_28;
};
struct XGameController_WalkToExit {
    static char classXGameController_WalkToExit[];
};
struct XItemHandler_Player {
    void RemoveWalkToExit(void);
    char pad_0[0x3E0];
    unsigned long m_3E0;
};
void XItemHandler_Player::RemoveWalkToExit(void) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    v1 = (S_v1 *)m_3E0;
    if (v1 == 0) {
        return;
    }
    v2 = XGameController_WalkToExit::classXGameController_WalkToExit;
    v3 = (S_v3 *)v1->vf_008();
    do {
        if ((char *)v3 == (char *)v2) {
            v4 = 1;
            goto L6;
        }
        v3 = (S_v3 *)v3->m_0;
    } while (v3);
    v4 = 0;
L6:;
    if (v4 == 0) {
        return;
    }
    v5 = (S_v5 *)m_3E0;
    m_3E0 = v5->m_28;
    if (v5 == 0) {
        return;
    }
    v5->vf_048(3);
}
