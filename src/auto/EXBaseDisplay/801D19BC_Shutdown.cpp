// @match Shutdown__13EXBaseDisplay
// 0x801D19BC, 60 bytes: EXBaseDisplay::Shutdown(void)
struct EXBaseDisplay;
struct S_v1;
struct EXBaseDisplay {
    static void Shutdown(void);
    static unsigned long m_pDisplay;
};
struct S_v1_base {
    char pad_0[0x5C];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXBaseDisplay::Shutdown(void) {
    S_v1 *v1;
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
}
