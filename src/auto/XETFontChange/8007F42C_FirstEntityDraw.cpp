// @match FirstEntityDraw__13XETFontChangeP13XEffectEntityP5EXWnd
// 0x8007F42C, 56 bytes: XETFontChange::FirstEntityDraw(XEffectEntity *, EXWnd *)
struct EXBaseWnd;
struct EXGeoFile;
struct EXWnd;
struct XETFontChange;
struct XEffectEntity;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
};
struct XETFontChange {
    void FirstEntityDraw(XEffectEntity *, EXWnd *);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
void XETFontChange::FirstEntityDraw(XEffectEntity *a1, EXWnd *a2) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)m_1C;
    if (v1 == 0) {
        return;
    }
    ((EXBaseWnd *)a2)->SelectFont(v1, m_14);
}
