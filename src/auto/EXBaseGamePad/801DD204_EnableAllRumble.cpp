// @match EnableAllRumble__13EXBaseGamePadSc
// 0x801DD204, 100 bytes: EXBaseGamePad::EnableAllRumble(signed char)
struct EXBaseGamePad;
struct S_v2;
struct EXBaseGamePad {
    void EnableAllRumble(signed char);
    void StopRumbleAll(unsigned char);
};
struct S_v2 {
    unsigned char m_0;
};
void EXBaseGamePad::EnableAllRumble(signed char a1) {
    unsigned long v1;
    S_v2 *v2;
    long v3;
    v1 = 8;
    v2 = (S_v2 *)((char *)this + 2927);
    do {
        v2->m_0 = a1;
        v2 = (S_v2 *)((char *)v2 + -1);
    } while (--v1);
    if (a1) {
        return;
    }
    v3 = 0;
    do {
        StopRumbleAll((unsigned char)v3);
        v3 = v3 + 1;
    } while (v3 <= 7);
}
