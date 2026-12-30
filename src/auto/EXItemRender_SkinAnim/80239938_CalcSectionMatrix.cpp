// @match CalcSectionMatrix__21EXItemRender_SkinAnimP28EXItemRender_SkinAnimSectionP8EXMatrix
// 0x80239938, 100 bytes: EXItemRender_SkinAnim::CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnimSection;
struct EXItemRender_SkinAnimSectionTemp;
struct EXMatrix;
struct EXScratchPad;
template <class T> inline T *Obj(T *p) { return p; }
struct EXItemRender_SkinAnim {
    void CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *);
    void CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *, EXItemRender_SkinAnimSectionTemp *);
};
struct EXScratchPad {
    long Claim(unsigned long);
    void Release(void);
    unsigned long m_0;
    char pad_4[0xC];
};
void EXItemRender_SkinAnim::CalcSectionMatrix(EXItemRender_SkinAnimSection *a1, EXMatrix *a2) {
    EXScratchPad l8;
    l8.m_0 = 0;
    CalcSectionMatrix(a1, a2, (EXItemRender_SkinAnimSectionTemp *)Obj(&l8)->Claim(256));
    Obj(&l8)->Release();
}
