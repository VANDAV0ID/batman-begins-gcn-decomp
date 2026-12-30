// @match DoRender__20EXItemAnimator_SoundR8EXMatrixR12EXRenderInfoUl
// 0x802267FC, 152 bytes: EXItemAnimator_Sound::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)
struct EXBaseRenderEnv;
struct EXItemAnimator_Sound;
struct EXMatrix;
struct EXPlacementItem;
struct EXRenderInfo;
struct EXBaseRenderEnv {
    static unsigned long ms_RenderState;
    static unsigned char ms_ShadowRender;
};
struct EXItemAnimator_Sound {
    long DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
    void UpdateSound(signed char);
    char pad_0[0x10];
    EXPlacementItem *m_10;
};
struct EXPlacementItem {
    void CalcMatrix_InPlace(EXMatrix &, unsigned long &);
    static long _RenderNodes(EXMatrix &, EXRenderInfo &, unsigned long, EXPlacementItem *);
};
long EXItemAnimator_Sound::DoRender(EXMatrix &a1, EXRenderInfo &a2, unsigned long a3) {
    unsigned long l8;
    long v1;
    char *v2;
    unsigned long v3;
    long v4;
    l8 = a3;
    v1 = 0;
    if ((EXBaseRenderEnv::ms_RenderState & 1)) {
        ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    }
    if (EXBaseRenderEnv::ms_ShadowRender == 0) {
        UpdateSound(1);
        if ((EXBaseRenderEnv::ms_RenderState & 2)) {
            v1 = 1;
        }
    }
    v2 = (char *)this + 144;
    v3 = l8;
    if (m_10) {
        v4 = EXPlacementItem::_RenderNodes(*(EXMatrix *)v2, a2, v3, m_10);
    } else {
        v4 = 0;
    }
    return v1 | v4;
}
