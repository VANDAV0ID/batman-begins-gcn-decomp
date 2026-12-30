// @match FreezeMonsters__12XItemHandlerSc
// 0x80151944, 308 bytes: XItemHandler::FreezeMonsters(signed char)
struct S_at1;
struct S_v1;
struct S_v10;
struct S_v12;
struct S_v2;
struct S_v4;
struct S_v6;
struct S_v9;
struct XItemHandler;
struct XItemHandler_Enemy;
struct S_at1 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v10_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v10 : S_v10_base {
};
struct S_v12 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0xF2];
    unsigned long m_100;
    char pad_104[0x48];
    unsigned long m_14C;
    char pad_150[0x8];
    unsigned long m_158;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v4 : S_v4_base {
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v9 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler {
    static void FreezeMonsters(signed char);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
extern "C" char gTheItemEnv[];
void XItemHandler::FreezeMonsters(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    S_v4 *v4;
    char *v5;
    S_v6 *v6;
    long v7;
    long v8;
    S_v9 *v9;
    S_v10 *v10;
    char *v11;
    S_v12 *v12;
    unsigned long v13;
    v1 = (S_v1 *)(*(S_at1 * *)(gTheItemEnv + 148))->m_0;
    while (v1) {
        v2 = (S_v2 *)v1->m_8;
        v3 = 0;
        v4 = (S_v4 *)v2->m_14C;
        if ((v2->m_100 & 64) == 0) {
            v5 = XItemHandler_Enemy::classXItemHandler_Enemy;
            v6 = (S_v6 *)v4->vf_008();
            do {
                if ((char *)v6 == (char *)v5) {
                    goto L9;
                }
                v6 = (S_v6 *)v6->m_0;
            } while (v6);
            v7 = 0;
            for (;;) {
                if (v7 == 0) {
                    goto L11;
                }
                goto L18;
L9:;
                v7 = 1;
            }
            do {
                v8 = 1;
                goto L17;
L11:;
                v9 = (S_v9 *)v2->m_158;
                if (v9 == 0) {
                    goto L19;
                }
                v10 = (S_v10 *)v9->m_14C;
                if (v10 == 0) {
                    goto L19;
                }
                v11 = XItemHandler_Enemy::classXItemHandler_Enemy;
                v12 = (S_v12 *)v10->vf_008();
L14:;
            } while ((char *)v12 == (char *)v11);
            v12 = (S_v12 *)v12->m_0;
            if (v12) {
                goto L14;
            }
            v8 = 0;
L17:;
            if (v8 == 0) {
                goto L19;
            }
        }
L18:;
        v3 = 1;
L19:;
        if (v3) {
            if (a1) {
                v13 = v2->m_C & -3;
            } else {
                v13 = v2->m_C | 2;
            }
            v2->m_C = v13;
        }
        v1 = (S_v1 *)v1->m_4;
    }
}
