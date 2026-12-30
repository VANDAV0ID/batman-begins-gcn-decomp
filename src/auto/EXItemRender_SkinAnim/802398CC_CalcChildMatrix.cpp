// @match CalcChildMatrix__21EXItemRender_SkinAnimP28EXItemRender_SkinAnimSectionP8EXMatrix
// 0x802398CC, 108 bytes: EXItemRender_SkinAnim::CalcChildMatrix(EXItemRender_SkinAnimSection *, EXMatrix *)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnimSection;
struct EXItemRender_SkinAnimSectionTemp;
struct EXMatrix;
struct EXScratchPad;
template <class T> inline T *Obj(T *p) { return p; }
struct EXItemRender_SkinAnim {
    void CalcChildMatrix(EXItemRender_SkinAnimSection *, EXMatrix *);
    void CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *, EXItemRender_SkinAnimSectionTemp *);
};
struct EXItemRender_SkinAnimSection {
    char pad_0[0x10];
    unsigned long m_10;
};
struct EXScratchPad {
    long Claim(unsigned long);
    void Release(void);
    unsigned long m_0;
    char pad_4[0xC];
};
void EXItemRender_SkinAnim::CalcChildMatrix(EXItemRender_SkinAnimSection *a1, EXMatrix *a2) {
    EXScratchPad l8;
    EXItemRender_SkinAnimSection *v1;
    v1 = (EXItemRender_SkinAnimSection *)a1->m_10;
    if (v1 == 0) {
        return;
    }
    l8.m_0 = 0;
    CalcSectionMatrix(v1, a2, (EXItemRender_SkinAnimSectionTemp *)Obj(&l8)->Claim(256));
    Obj(&l8)->Release();
}
