// @match HighLevelCommand__16EXGameScriptMainii
// 0x801DF910, 60 bytes: EXGameScriptMain::HighLevelCommand(int, int)
struct EXGameScriptMain;
struct S_v1;
struct EXGameScriptMain {
    void HighLevelCommand(int, int);
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(long, char *, long);
};
struct S_v1 : S_v1_base {
};
void EXGameScriptMain::HighLevelCommand(int a1, int a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_6C;
    v1->vf_010(a1, (char *)this, a2);
}
