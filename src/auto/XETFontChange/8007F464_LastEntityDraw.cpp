// @match LastEntityDraw__13XETFontChangeP13XEffectEntityP5EXWnd
// 0x8007F464, 76 bytes: XETFontChange::LastEntityDraw(XEffectEntity *, EXWnd *)
struct EXBaseWnd;
struct EXGeoFile;
struct EXWnd;
struct XETFontChange;
struct XEffectEntity;
struct XLenny;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XETFontChange {
    void LastEntityDraw(XEffectEntity *, EXWnd *);
};
struct XLenny {
    static long Language_GetDefaultFont(void);
};
void XETFontChange::LastEntityDraw(XEffectEntity *a1, EXWnd *a2) {
    ((EXBaseWnd *)a2)->SelectFont((EXGeoFile *)EXGeoFile::GetGeoFile(0x109000A), XLenny::Language_GetDefaultFont());
}
