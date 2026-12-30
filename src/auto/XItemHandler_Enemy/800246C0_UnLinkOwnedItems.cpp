// @match UnLinkOwnedItems__18XItemHandler_Enemy
// 0x800246C0, 68 bytes: XItemHandler_Enemy::UnLinkOwnedItems(void)
struct S_XItemHandler_Enemy_3E0;
struct S_lbl_80391A54;
struct S_v1;
struct S_v2;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    unsigned long m_0;
};
struct S_lbl_80391A54 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x158];
    unsigned long m_158;
};
struct XItemHandler_Enemy {
    void UnLinkOwnedItems(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
extern "C" S_lbl_80391A54 *lbl_80391A54[];
void XItemHandler_Enemy::UnLinkOwnedItems(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)lbl_80391A54[0]->m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (S_v2 *)v1->m_8;
        if (v2->m_158 == m_3E0->m_0) {
            v2->m_158 = 0;
        }
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}
