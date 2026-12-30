// @match CanProcessReaction__15XReactionSystemP5XItemP9XReaction
// 0x8015E334, 276 bytes: XReactionSystem::CanProcessReaction(XItem *, XReaction *)
struct S_v1;
struct S_v10;
struct S_v3;
struct S_v5;
struct S_v7;
struct S_v9;
struct XGameController_Enemy;
struct XItem;
struct XItemHandler_Enemy;
struct XReaction;
struct XReactionSystem;
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v10_base {
    char pad_0[0x5A0];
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
    virtual long vf_038(char *, char *);
};
struct S_v10 : S_v10_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x3E0];
    unsigned long m_3E0;
};
struct S_v7_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v7 : S_v7_base {
    char pad_8[0x104];
    unsigned long m_10C;
};
struct S_v9 {
    unsigned long m_0;
};
struct XGameController_Enemy {
    static char classXGameController_Enemy[];
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XReactionSystem {
    long CanProcessReaction(XItem *, XReaction *);
};
long XReactionSystem::CanProcessReaction(XItem *a1, XReaction *a2) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    long v6;
    S_v7 *v7;
    char *v8;
    S_v9 *v9;
    S_v10 *v10;
    if (a1 != 0 && a2 != 0) {
        v1 = (S_v1 *)a1->m_14C;
        v2 = XItemHandler_Enemy::classXItemHandler_Enemy;
        if (v1 == 0) {
            goto L8;
        }
        v3 = (S_v3 *)v1->vf_008();
        do {
            if ((char *)v3 == (char *)v2) {
                goto L9;
            }
            v3 = (S_v3 *)v3->m_0;
        } while (v3);
        v4 = 0;
        for (;;) {
            if (v4) {
                goto L11;
            }
L8:;
            v5 = 0;
            goto L12;
L9:;
            v4 = 1;
        }
        do {
            v6 = 1;
            goto L18;
L11:;
            v5 = (S_v5 *)a1->m_14C;
L12:;
            if (v5 == 0) {
                goto L21;
            }
            v7 = (S_v7 *)v5->m_3E0;
            if (v7 == 0) {
                goto L21;
            }
            v8 = XGameController_Enemy::classXGameController_Enemy;
            v9 = (S_v9 *)v7->vf_008();
L15:;
        } while ((char *)v9 == (char *)v8);
        v9 = (S_v9 *)v9->m_0;
        if (v9) {
            goto L15;
        }
        v6 = 0;
L18:;
        if (v6) {
            v10 = (S_v10 *)v7->m_10C;
            if (v10) {
                return v10->vf_038((char *)a1, (char *)a2);
            }
        }
    }
L21:;
    return 1;
}
