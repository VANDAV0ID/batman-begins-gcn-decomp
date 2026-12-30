// @match DoUpdate__8EXPCloth
// 0x8026CD58, 332 bytes: EXPCloth::DoUpdate(void)
struct EXBaseApp;
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoComplexRefObject;
struct EXPCloth;
struct S_EXPCloth_0;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v8;
struct EXBaseApp {
    static float m_GameFrameRateMul;
};
struct EXGeoComplexRefObject {
    long GeoEntityHeader(void);
};
struct EXPCloth_base {
    S_EXPCloth_0 *m_0;
    unsigned short m_4;
    char pad_6[0x6];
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
    virtual void SyncWithVerts(EXGeoBaseEntity *, EXGDiData *, signed char);
};
struct EXPCloth : EXPCloth_base {
    long DoUpdate(void);
    long VerletUpdate(float);
    char pad_10[0x94];
    unsigned long m_A4;
    char pad_A8[0x1C];
    float m_C4;
    float m_C8;
    char pad_CC[0x5];
    unsigned char m_D1;
};
struct S_EXPCloth_0 {
    char pad_0[0x161];
    unsigned char m_161;
};
struct S_v4 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v5 {
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0xF0];
    EXGDiData *m_110;
};
struct S_v6 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v8 {
    char pad_0[0xC];
    unsigned long m_C;
};
long EXPCloth::DoUpdate(void) {
    unsigned long v1;
    float v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    EXGeoComplexRefObject *v7;
    S_v8 *v8;
    EXGeoBaseEntity *v9;
    if (m_D1 != 0 && (m_0->m_161 & 2) == 0) {
        if ((m_4 & 32) == 0) {
            v1 = m_A4;
            v2 = EXBaseApp::m_GameFrameRateMul * m_C8;
            m_C4 = v2;
            v3 = (long)((float)(double)(long)v1 * v2);
            m_A4 = v3;
            if (v3 == 0) {
                m_A4 = 1;
            }
            if (VerletUpdate(m_C4) == 0) {
                m_A4 = v1;
                goto L15;
            }
            m_A4 = v1;
        }
        v4 = (S_v4 *)m_0;
        if (v4) {
            v5 = (S_v5 *)v4->m_144;
            v6 = (S_v6 *)v5->m_1C;
            v7 = (EXGeoComplexRefObject *)((char *)v5 + 28);
            if (v6) {
                if (v6->m_20 == 0) {
                    return 0;
                }
                v8 = (S_v8 *)v7->GeoEntityHeader();
                v9 = 0;
                if (v8) {
                    v9 = (EXGeoBaseEntity *)v8->m_C;
                }
                if (v9) {
                    SyncWithVerts(v9, v5->m_110, 1);
                    return 1;
                }
            }
        }
    }
L15:;
    return 0;
}
