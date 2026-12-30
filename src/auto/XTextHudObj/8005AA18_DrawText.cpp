// @match DrawText__11XTextHudObjP5EXWnd
// 0x8005AA18, 84 bytes: XTextHudObj::DrawText(EXWnd *)
struct EXBaseWnd;
struct EXGeoFile;
struct EXWnd;
struct XEffectMng;
struct XLenny;
struct XTextHudObj;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
};
struct XEffectMng {
    void Draw(void);
};
struct XLenny {
    static long Language_GetDefaultFont(void);
};
struct XTextHudObj {
    void DrawText(EXWnd *);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XTextHudObj::DrawText(EXWnd *a1) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)m_B4;
    if (v1) {
        ((EXBaseWnd *)a1)->SelectFont(v1, XLenny::Language_GetDefaultFont());
    }
    ((XEffectMng *)((char *)this + 108))->Draw();
}
