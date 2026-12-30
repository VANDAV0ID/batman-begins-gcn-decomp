// @match CheckEnemy__21XGameSideInstructionsP8XTrigger
// 0x8013BA10, 124 bytes: XGameSideInstructions::CheckEnemy(XTrigger *)
struct S_v1;
struct S_v2;
struct S_v4;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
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
struct XGameSideInstructions {
    long CheckEnemy(XTrigger *);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XTrigger {
    char pad_0[0x104];
    unsigned long m_104;
};
long XGameSideInstructions::CheckEnemy(XTrigger *a1) {
    S_v1 *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    v1 = (S_v1 *)a1->m_104;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        v3 = XItemHandler_Enemy::classXItemHandler_Enemy;
        v4 = (S_v4 *)v2->vf_008();
        do {
            if ((char *)v4 == (char *)v3) {
                v5 = 1;
                goto L6;
            }
            v4 = (S_v4 *)v4->m_0;
        } while (v4);
        v5 = 0;
L6:;
        if (v5) {
            return 1;
        }
    }
    return 0;
}
