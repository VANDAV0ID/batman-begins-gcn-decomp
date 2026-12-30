// @match GetCurrentHighlightFearValue__C18XHighlightTriggers
// 0x801A04C4, 300 bytes: XHighlightTriggers::GetCurrentHighlightFearValue(void) const
struct S_v1;
struct S_v11;
struct S_v12;
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v7;
struct S_v7_3E0;
struct S_v9;
struct XGameController_Enemy;
struct XHighlightTriggers;
struct XItemHandler_Enemy;
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v11 {
    unsigned long m_0;
};
struct S_v12 {
    char pad_0[0x50C];
    float m_50C;
};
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
struct S_v7 {
    char pad_0[0x3E0];
    S_v7_3E0 *m_3E0;
};
struct S_v7_3E0 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct S_v9_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v9 : S_v9_base {
};
struct XGameController_Enemy {
    static char classXGameController_Enemy[];
};
struct XHighlightTriggers {
    float GetCurrentHighlightFearValue(void) const;
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
float XHighlightTriggers::GetCurrentHighlightFearValue(void) const {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    char *v4;
    S_v5 *v5;
    long v6;
    S_v7 *v7;
    long v8;
    S_v9 *v9;
    char *v10;
    S_v11 *v11;
    S_v12 *v12;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v2 = (S_v2 *)v1->m_104;
        if (v2) {
            v3 = (S_v3 *)v2->m_14C;
            v4 = XItemHandler_Enemy::classXItemHandler_Enemy;
            if (v3 == 0) {
                goto L8;
            }
            v5 = (S_v5 *)v3->vf_008();
            do {
                if ((char *)v5 == (char *)v4) {
                    goto L9;
                }
                v5 = (S_v5 *)v5->m_0;
            } while (v5);
            v6 = 0;
            for (;;) {
                if (v6) {
                    goto L11;
                }
L8:;
                v7 = 0;
                goto L12;
L9:;
                v6 = 1;
            }
            do {
                v8 = 1;
                goto L18;
L11:;
                v7 = (S_v7 *)v2->m_14C;
L12:;
                if (v7 == 0) {
                    goto L21;
                }
                v9 = (S_v9 *)v7->m_3E0;
                if (v9 == 0) {
                    goto L21;
                }
                v10 = XGameController_Enemy::classXGameController_Enemy;
                v11 = (S_v11 *)v9->vf_008();
L15:;
            } while ((char *)v11 == (char *)v10);
            v11 = (S_v11 *)v11->m_0;
            if (v11) {
                goto L15;
            }
            v8 = 0;
L18:;
            if (v8) {
                v12 = (S_v12 *)v7->m_3E0->m_10C;
                if (v12) {
                    return v12->m_50C * 1.2e+02f / 99.0f + 6e+01f;
                }
            }
        }
    }
L21:;
    return 0.0f;
}
