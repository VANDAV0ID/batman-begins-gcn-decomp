// @match GetNewIdle__17XItemHandler_Hero
// 0x800EB908, 396 bytes: XItemHandler_Hero::GetNewIdle(void)
struct S_XItemHandler_Hero_0;
struct S_at1;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct S_at1 {
    char pad_0[0xD0];
    unsigned long m_D0;
};
struct XItemHandler_Hero_base {
    S_XItemHandler_Hero_0 *m_0;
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
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void SetupIdleAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void GetNewIdle(void);
    char pad_8[0x4C0];
    float m_4C8;
};
void XItemHandler_Hero::GetNewIdle(void) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    unsigned long v9;
    v1 = m_0->m_180;
    if (v1 <= 0x9000031) {
        v3 = 0x9000030;
        if (v1 >= v3) {
            goto L22;
        }
        if (v1 <= 0x9000026) {
            v4 = 0x9000025;
            if (v1 >= v4 || v1 == 0x9000001) {
                goto L22;
            }
            return;
        }
        if (v1 == 0x9000028) {
            goto L22;
        }
        v5 = 0x9000028;
        if (v1 < v5) {
            return;
        }
        if (v1 > 0x900002D) {
            return;
        }
        v2 = 0x900002B;
    } else {
        if (v1 > 0x9000190) {
            if (v1 == 0x9000384) {
                goto L24;
            }
            v6 = 0x9000384;
            if (v1 < v6) {
                return;
            }
            if (v1 > 0x90003F1) {
                return;
            }
            v7 = 0x90003F0;
            if (v1 < v7) {
                return;
            }
            goto L24;
        }
        v8 = 0x900018F;
        if (v1 >= v8 || v1 == 0x90000DC) {
            goto L22;
        }
        v9 = 0x90000DC;
        if (v1 < v9) {
            return;
        }
        if (v1 > 0x900014C) {
            return;
        }
        v2 = 0x900014B;
    }
    if (v1 < v2) {
        return;
    }
L22:;
    if (m_4C8 == 0.0f) {
        return;
    }
    SetupIdleAnim();
    return;
L24:;
    if (m_4C8 != 0.0f) {
        return;
    }
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 4))->m_D0)((char *)this);
}
