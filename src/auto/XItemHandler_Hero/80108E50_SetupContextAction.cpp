// @match SetupContextAction__17XItemHandler_Hero
// 0x80108E50, 408 bytes: XItemHandler_Hero::SetupContextAction(void)
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
    char pad_60[0x8];
    unsigned long m_68;
    char pad_6C[0x1C];
    unsigned long m_88;
    unsigned long m_8C;
};
struct XItemHandler_Hero_base {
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
    virtual void vf_0D0(void);
    virtual void SetupIdle(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupContextAction(void);
    char pad_8[0x40C];
    unsigned char m_414;
    char pad_415[0x5B];
    unsigned long m_470;
    char pad_474[0x458];
    unsigned long m_8CC;
    char pad_8D0[0x194];
    float m_A64;
    char pad_A68[0x24];
    unsigned long m_A8C;
    char pad_A90[0x10];
    unsigned long m_AA0;
    unsigned long m_AA4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupContextAction(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    long v6;
    unsigned long v7;
    if (m_AA4 == 0x46500011) {
        SetupIdle();
        return;
    }
    v1 = (S_v1 *)m_A8C;
    if (v1 != 0 && v1->m_58 == 0x1E000005) {
        v2 = v1->m_8C;
        v3 = 0;
        if ((v2 & 0xFFFF0000) == 0x9000000 && (unsigned short)v2 != 0) {
            v3 = v2;
        }
        if (v3) {
            m_470 = 60;
            v4 = 0;
            v5 = v1->m_8C;
            if ((v5 & 0xFFFF0000) == 0x9000000 && (unsigned short)v5 != 0) {
                v4 = v5;
            }
            ((XItemHandler_Player *)this)->SetupAnim(v4);
        } else {
            SetupIdle();
        }
        v6 = 1;
        if ((v1->m_88 & 8) == 0) {
            v6 = 0;
        }
        if (v6) {
            v1->m_68 |= 4;
        }
        if (v1->m_5C != 0x1F000033) {
            goto L22;
        }
        m_414 = 0;
        m_8CC = 0x4651001A;
        ((XItemHandler_Player *)this)->ForceContextButtons(0x4651001A);
    } else {
        v7 = m_AA0;
        if (v7 != 0x9000000) {
            m_470 = 60;
            ((XItemHandler_Player *)this)->SetupAnim(v7);
        } else {
            SetupIdle();
        }
    }
L22:;
    m_A64 = 0.0f;
}
