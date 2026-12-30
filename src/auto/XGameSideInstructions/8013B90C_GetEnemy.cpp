// @match GetEnemy__21XGameSideInstructionsP8XTriggerPP18XItemHandler_EnemyPP8XEnemyAI
// 0x8013B90C, 260 bytes: XGameSideInstructions::GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **)
struct S_XTrigger_104;
struct S_v1;
struct S_v2;
struct S_v4;
struct S_v6;
struct S_v6_3E0;
struct S_v7;
struct S_v9;
struct XEnemyAI;
struct XGameController_Enemy;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
struct S_XTrigger_104 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v6 {
    char pad_0[0x3E0];
    S_v6_3E0 *m_3E0;
};
struct S_v6_3E0 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct S_v7_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v7 : S_v7_base {
};
struct S_v9 {
    unsigned long m_0;
};
struct XGameController_Enemy {
    static char classXGameController_Enemy[];
};
struct XGameSideInstructions {
    void GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XTrigger {
    char pad_0[0x104];
    S_XTrigger_104 *m_104;
};
void XGameSideInstructions::GetEnemy(XTrigger *a1, XItemHandler_Enemy **a2, XEnemyAI **a3) {
    S_v1 *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    char *v8;
    S_v9 *v9;
    long v10;
    *(unsigned long *)(char *)a2 = 0;
    *(unsigned long *)(char *)a3 = 0;
    if (a1 == 0) {
        return;
    }
    v1 = (S_v1 *)a1->m_104;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    if (v2 == 0) {
        return;
    }
    v3 = XItemHandler_Enemy::classXItemHandler_Enemy;
    v4 = (S_v4 *)v2->vf_008();
    do {
        if ((char *)v4 == (char *)v3) {
            v5 = 1;
            goto L8;
        }
        v4 = (S_v4 *)v4->m_0;
    } while (v4);
    v5 = 0;
L8:;
    if (v5 == 0) {
        return;
    }
    v6 = (S_v6 *)a1->m_104->m_14C;
    *(unsigned long *)(char *)a2 = (long)v6;
    if (v6 == 0) {
        return;
    }
    v7 = (S_v7 *)v6->m_3E0;
    if (v7 == 0) {
        return;
    }
    v8 = XGameController_Enemy::classXGameController_Enemy;
    v9 = (S_v9 *)v7->vf_008();
    do {
        if ((char *)v9 == (char *)v8) {
            v10 = 1;
            goto L16;
        }
        v9 = (S_v9 *)v9->m_0;
    } while (v9);
    v10 = 0;
L16:;
    if (v10 == 0) {
        return;
    }
    *(unsigned long *)(char *)a3 = v6->m_3E0->m_10C;
}
