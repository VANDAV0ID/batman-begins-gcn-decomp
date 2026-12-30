// @match DoPostUpdate__18XItemHandler_Enemy
// 0x8002C7B4, 76 bytes: XItemHandler_Enemy::DoPostUpdate(void)
struct S_XItemHandler_Enemy_3E0;
struct S_XItemHandler_Enemy_3E0_10C;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x10C];
    S_XItemHandler_Enemy_3E0_10C *m_10C;
};
struct S_XItemHandler_Enemy_3E0_10C_base {
    char pad_0[0x5A0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual long vf_014(void);
};
struct S_XItemHandler_Enemy_3E0_10C : S_XItemHandler_Enemy_3E0_10C_base {
};
struct XItemHandler_Enemy {
    long DoPostUpdate(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
long XItemHandler_Enemy::DoPostUpdate(void) {
    if (m_3E0 != 0 && m_3E0->m_10C != 0) {
        return m_3E0->m_10C->vf_014();
    }
    return 1;
}
