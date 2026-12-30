// @match Init__8XGamePadP8XGamePad
// 0x800A040C, 60 bytes: XGamePad::Init(XGamePad *)
struct EXBaseGamePad;
struct XGamePad;
struct EXBaseGamePad {
    static XGamePad *m_pGamePad;
    static void Init(EXBaseGamePad *);
};
struct XGamePad {
    static long Init(XGamePad *);
    void UpdateButtonRemapReverseLookup(void);
};
long XGamePad::Init(XGamePad *a1) {
    EXBaseGamePad::Init((EXBaseGamePad *)a1);
    EXBaseGamePad::m_pGamePad = a1;
    a1->UpdateButtonRemapReverseLookup();
    return 1;
}
