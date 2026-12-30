// @match DoRender__15EXPlacementItemR8EXMatrixR12EXRenderInfoUl
// 0x8020C6D0, 72 bytes: EXPlacementItem::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)
struct EXBaseRenderEnv;
struct EXMatrix;
struct EXPlacementItem;
struct EXRenderInfo;
struct EXBaseRenderEnv {
    static unsigned long ms_RenderState;
};
struct EXPlacementItem {
    long DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
    void CalcMatrix_InPlace(EXMatrix &, unsigned long &);
    char pad_0[0xD];
    unsigned char m_D;
};
long EXPlacementItem::DoRender(EXMatrix &a1, EXRenderInfo &a2, unsigned long a3) {
    unsigned long l8;
    l8 = a3;
    if (((m_D ^ 1) & 1) == 0 && (EXBaseRenderEnv::ms_RenderState & 1) != 0) {
        CalcMatrix_InPlace(a1, l8);
    }
    return 0;
}
