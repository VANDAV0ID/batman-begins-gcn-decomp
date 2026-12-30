// @match DoItemRender__6EXItemR8EXMatrixR12EXRenderInfo
// 0x8020E2D4, 188 bytes: EXItem::DoItemRender(EXMatrix &, EXRenderInfo &)
struct EXBaseRenderEnv;
struct EXItem;
struct EXMatrix;
struct EXPlacementItem;
struct EXRenderInfo;
struct S_v3;
struct EXBaseRenderEnv {
    static unsigned long ms_RenderState;
};
struct EXItem {
    long DoItemRender(EXMatrix &, EXRenderInfo &);
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x136];
    unsigned long m_144;
};
struct EXPlacementItem {
    void CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
struct EXRenderInfo {
    static void Merge(EXRenderInfo &, EXRenderInfo &, EXRenderInfo &);
    char pad_0[0x18];
    short m_18;
    char pad_1A[0x16];
};
struct S_v3_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long vf_01C(char *, char *, long);
};
struct S_v3 : S_v3_base {
};
long EXItem::DoItemRender(EXMatrix &a1, EXRenderInfo &a2) {
    EXRenderInfo l8;
    unsigned long l56;
    long v1;
    char *v2;
    S_v3 *v3;
    l56 = 0;
    v1 = 0;
    if ((EXBaseRenderEnv::ms_RenderState & 1)) {
        ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l56);
    }
    v2 = (char *)this + 144;
    if ((m_C & 1)) {
        l8.m_18 = v1;
        EXRenderInfo::Merge(l8, *(EXRenderInfo *)((char *)this + 80), a2);
        v3 = (S_v3 *)m_144;
        while (v3) {
            if ((v3->m_C & 1)) {
                v1 = v1 | v3->vf_01C((char *)v2, (char *)&l8, l56);
            }
            v3 = (S_v3 *)v3->m_4;
        }
    }
    return v1;
}
