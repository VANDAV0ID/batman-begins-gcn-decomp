// @match Init__13EXBaseGamePadP13EXBaseGamePad
// 0x801DD044, 12 bytes: EXBaseGamePad::Init(EXBaseGamePad *)
struct EXBaseGamePad;
struct EXBaseGamePad {
    static long Init(EXBaseGamePad *);
    static EXBaseGamePad *m_pGamePad;
};
long EXBaseGamePad::Init(EXBaseGamePad *a1) {
    EXBaseGamePad::m_pGamePad = a1;
    return 1;
}
