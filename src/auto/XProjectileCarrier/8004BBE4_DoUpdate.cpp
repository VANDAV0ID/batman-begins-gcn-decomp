// @match DoUpdate__18XProjectileCarrier
// 0x8004BBE4, 552 bytes: XProjectileCarrier::DoUpdate(void)
struct S_XProjectileCarrier_0;
struct S_v1;
struct S_v10;
struct S_v13;
struct S_v15;
struct S_v16;
struct S_v18;
struct S_v19;
struct S_v2;
struct S_v2_150;
struct S_v3;
struct S_v5;
struct S_v7;
struct S_v8;
struct XItem;
struct XItemHandler_Player;
struct XProjectileCarrier;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_XProjectileCarrier_0 {
    char pad_0[0x158];
    XItem *m_158;
};
struct S_v1 {
    char pad_0[0x150];
    unsigned long m_150;
    char pad_154[0x4];
    unsigned long m_158;
};
struct S_v10 {
    char pad_0[0xAC8];
    unsigned long m_AC8;
};
struct S_v13 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v15_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v15 : S_v15_base {
};
struct S_v16 {
    unsigned long m_0;
};
struct S_v18 {
    char pad_0[0xAC8];
    unsigned long m_AC8;
};
struct S_v19 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
    S_v2_150 *m_150;
};
struct S_v2_150 {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xA0];
    float m_A8;
    char pad_AC[0x2C];
    float m_D8;
    float m_DC;
    float m_E0;
};
struct S_v3 {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xA0];
    float m_A8;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v7_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v7 : S_v7_base {
};
struct S_v8 {
    unsigned long m_0;
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
struct XProjectileCarrier_base {
    S_XProjectileCarrier_0 *m_0;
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
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void UpdateParticleSystem(void);
};
struct XProjectileCarrier : XProjectileCarrier_base {
    long DoUpdate(void);
    char pad_8[0x3E0];
    unsigned long m_3E8;
    char pad_3EC[0x4];
    float m_3F0;
    char pad_3F4[0x4];
    float m_3F8;
};
long IsItemInGroup(XItem *, unsigned long);
long XProjectileCarrier::DoUpdate(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    signed char v4;
    S_v5 *v5;
    char *v6;
    S_v7 *v7;
    S_v8 *v8;
    long v9;
    S_v10 *v10;
    signed char v11;
    S_v2_150 *v12;
    S_v13 *v13;
    char *v14;
    S_v15 *v15;
    S_v16 *v16;
    long v17;
    S_v18 *v18;
    S_v19 *v19;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)v1->m_158;
    v3 = (S_v3 *)v1->m_150;
    if ((signed char)(IsItemInGroup((XItem *)v2, 6) | IsItemInGroup(m_0->m_158, 5))) {
        v2->m_150->m_D8 = m_3F0;
        v2->m_150->m_DC = 0.0f;
        v2->m_150->m_E0 = m_3F8;
        v2->m_150->m_A8 = v3->m_A8;
        UpdateParticleSystem();
        v4 = IsSet(m_3E8, 4);
        if ((v4 == 0 || !(v3->m_A8 < 0.0f)) || (v3->m_6 & 1) == 0) {
            goto L13;
        }
        v5 = (S_v5 *)m_0;
        v6 = XItemHandler_Player::classXItemHandler_Player;
        v5->m_C |= 16;
        v7 = (S_v7 *)v2->m_14C;
        v8 = (S_v8 *)v7->vf_008();
        do {
            if ((char *)v8 == (char *)v6) {
                goto L27;
            }
            v8 = (S_v8 *)v8->m_0;
        } while (v8);
        v9 = 0;
        for (;;) {
            if (v9) {
                v10 = (S_v10 *)v2->m_14C;
                if ((long)v10->m_AC8 == (long)m_0) {
                    v10->m_AC8 = 0;
                }
            }
L13:;
            v11 = IsSet(m_3E8, 8);
            if (v11 == 0 || !(v3->m_A8 < 0.0f)) {
                goto L29;
            }
            v12 = v2->m_150;
            if (v12 == 0 || (v12->m_6 & 1) == 0) {
                goto L29;
            }
            v13 = (S_v13 *)m_0;
            v14 = XItemHandler_Player::classXItemHandler_Player;
            v13->m_C |= 16;
            v15 = (S_v15 *)v2->m_14C;
            v16 = (S_v16 *)v15->vf_008();
            do {
                if ((char *)v16 == (char *)v14) {
                    goto L26;
                }
                v16 = (S_v16 *)v16->m_0;
            } while (v16);
            v17 = 0;
            for (;;) {
                if (v17 == 0) {
                    goto L29;
                }
                v18 = (S_v18 *)v2->m_14C;
                if ((long)v18->m_AC8 != (long)m_0) {
                    goto L29;
                }
                v18->m_AC8 = 0;
                goto L29;
L26:;
                v17 = 1;
            }
L27:;
            v9 = 1;
        }
    }
    v19 = (S_v19 *)m_0;
    v19->m_C |= 16;
L29:;
    return 1;
}
