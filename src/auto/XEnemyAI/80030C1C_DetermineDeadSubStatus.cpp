// @match DetermineDeadSubStatus__8XEnemyAI
// 0x80030C1C, 444 bytes: XEnemyAI::DetermineDeadSubStatus(void)
struct EX6DAnim;
struct EXBaseApp;
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_AnimModifier;
struct EXRuntimeClass;
struct S_XEnemyAI_14;
struct S_XEnemyAI_14_0;
struct S_XEnemyAI_14_0_14C;
struct S_gpCameraItem;
struct S_l12;
struct S_l8;
struct S_v2;
struct S_v7;
struct S_v9;
struct XEnemyAI;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EX6DAnim {
    float GetTotalCollisions(void) const;
};
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct EXItem {
    long GetAnimator(unsigned long) const;
    void DeleteAnimator(EXItemAnimator *);
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_AnimModifier {
    static char classEXItemAnimator_AnimModifier[];
};
struct S_XEnemyAI_14 {
    S_XEnemyAI_14_0 *m_0;
    char pad_4[0xC];
    float m_10;
    float m_14;
    char pad_18[0xF0];
    unsigned long m_108;
};
struct S_XEnemyAI_14_0 {
    char pad_0[0xE4];
    float m_E4;
    char pad_E8[0x64];
    S_XEnemyAI_14_0_14C *m_14C;
};
struct S_XEnemyAI_14_0_14C_base {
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
};
struct S_XEnemyAI_14_0_14C : S_XEnemyAI_14_0_14C_base {
    char pad_8[0x56C];
    unsigned long m_574;
};
struct S_gpCameraItem {
    char pad_0[0xE4];
    float m_E4;
};
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
struct S_v2 {
    char pad_0[0x59];
    unsigned char m_59;
};
struct S_v7 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct S_v9_base {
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
    virtual float vf_0B8(void);
};
struct S_v9 : S_v9_base {
    char pad_8[0x4D8];
    unsigned char m_4E0;
    char pad_4E1[0x93];
    unsigned long m_574;
};
struct XEnemyAI {
    void DetermineDeadSubStatus(void);
    char pad_0[0x2];
    short m_2;
    char pad_4[0x2];
    unsigned short m_6;
    char pad_8[0xC];
    S_XEnemyAI_14 *m_14;
    char pad_18[0x14];
    float m_2C;
};
extern "C" S_gpCameraItem *gpCameraItem;
void XEnemyAI::DetermineDeadSubStatus(void) {
    S_l8 l8;
    S_l12 l12;
    unsigned short v1;
    S_v2 *v2;
    S_XEnemyAI_14_0_14C *v3;
    float v6;
    S_v7 *v7;
    EXItem *v8;
    S_v9 *v9;
    S_XEnemyAI_14 *v10;
    float v11;
    v1 = m_6;
    if (v1 == 1033) {
        if (((EXItem *)m_14->m_0)->GetAnimator((EXRuntimeClass *)EXItemAnimator_AnimModifier::classEXItemAnimator_AnimModifier)) {
            v2 = (S_v2 *)m_14->m_0->m_14C->m_574;
            if (v2) {
                if (v2->m_59 == 0) {
                    m_2C = 0.0f;
                } else {
                    if (((EX6DAnim *)v2)->GetTotalCollisions() > 0.3f) {
                        v3 = m_14->m_0->m_14C;
                        v3->vf_0A8();
                    }
                }
            }
        }
        v6 = Max<float>(m_2C - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
        m_2C = v6;
        if (v6 != 0.0f) {
            goto L14;
        }
        m_2 = 1034;
        v7 = (S_v7 *)m_14->m_108;
        v7->m_3D0 &= -5;
        v8 = (EXItem *)m_14->m_0;
        ((EXItem *)v8)->DeleteAnimator((EXItemAnimator *)v8->GetAnimator(0x400023E));
        return;
    }
    if (v1 == 1034) {
        m_2 = v1;
        return;
    }
    v9 = (S_v9 *)m_14->m_108;
    if (v9->m_574) {
L14:;
        m_2 = 1033;
        return;
    }
    if (v9->m_4E0 != 7) {
        return;
    }
    m_2C = v9->vf_0B8();
    m_2 = 1033;
    v10 = m_14;
    v11 = v10->m_0->m_E4;
    v10->m_10 = v11;
    v10->m_14 = v11 - gpCameraItem->m_E4;
}
