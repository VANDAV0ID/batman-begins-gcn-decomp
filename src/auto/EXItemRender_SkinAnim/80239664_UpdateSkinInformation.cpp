// @match UpdateSkinInformation__21EXItemRender_SkinAnimiR8EXVector
// 0x80239664, 292 bytes: EXItemRender_SkinAnim::UpdateSkinInformation(int, EXVector &)
struct EXGeoAnimSkinHeader;
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct EXItemEnv;
struct EXItemRender_SkinAnim;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v4;
struct EXGeoAnimSkinHeader {
    static long CalcAnimSkinLod(EXGeoComplexRefObject &, unsigned char &, unsigned long, unsigned long, float);
};
struct EXGeoComplexRefObject {
    void Set(EXGeoBaseRefObject &);
    long GeoAnimSkinHeader(void);
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    float MinDistanceToItemViews(EXVector &);
};
struct EXItemRender_SkinAnim {
    S_v4 *UpdateSkinInformation(int, EXVector &);
    long SetActiveSkin(int, int);
    long AssignSkin(int);
    char pad_0[0x12];
    unsigned char m_12;
    unsigned char m_13;
    float m_14;
    char pad_18[0x80];
    unsigned long m_98[1];
};
struct S_l8 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x20];
    unsigned long m_4C;
};
struct S_v4 {
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
};
extern "C" unsigned long g_Stats[];
S_v4 *EXItemRender_SkinAnim::UpdateSkinInformation(int a1, EXVector &a2) {
    S_l8 l8;
    S_v1 *v1;
    float v2;
    long v3;
    S_v4 *v4;
    EXGeoComplexRefObject *v5;
    unsigned long v6;
    long v7;
    v1 = (S_v1 *)m_98[a1];
    if (v1) {
        if (v1->m_4C == g_Stats[0]) {
            goto L12;
        }
        v2 = EXItemEnv::m_pTheItemEnv->MinDistanceToItemViews(a2);
        v3 = (a1 << 4) + 88;
        m_14 = v2;
        v4 = (S_v4 *)EXGeoAnimSkinHeader::CalcAnimSkinLod(*(EXGeoComplexRefObject *)((char *)this + v3), *(unsigned char *)((char *)v1 + 80), m_12, m_13, v2);
        if (v4 != 0 && v4->m_C != 0) {
            goto L5;
        }
    }
    return 0;
L5:;
    v5 = (EXGeoComplexRefObject *)((char *)v1 + 40);
    v1->m_4C = g_Stats[0];
    v6 = v4->m_0;
    l8.m_0 = *(unsigned long *)((char *)this + v3);
    l8.m_4 = v6;
    if (v1->m_28 != l8.m_0 || v5->m_4 != v6) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (v7) {
        v5->Set(*(EXGeoBaseRefObject *)&l8);
    }
    SetActiveSkin(a1, 0);
    AssignSkin(a1);
    return v4;
L12:;
    return (S_v4 *)((EXGeoComplexRefObject *)((char *)v1 + 40))->GeoAnimSkinHeader();
}
