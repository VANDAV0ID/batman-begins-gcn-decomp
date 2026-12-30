// @match Shutdown__13EXBaseGamePad
// 0x801DD050, 60 bytes: EXBaseGamePad::Shutdown(void)
struct EXBaseGamePad;
struct S_v1;
struct EXBaseGamePad {
    static void Shutdown(void);
    static unsigned long m_pGamePad;
};
struct S_v1_base {
    char pad_0[0xB78];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXBaseGamePad::Shutdown(void) {
    S_v1 *v1;
    v1 = (S_v1 *)EXBaseGamePad::m_pGamePad;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
}
