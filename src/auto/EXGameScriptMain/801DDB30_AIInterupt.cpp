// @match AIInterupt__16EXGameScriptMain
// 0x801DDB30, 168 bytes: EXGameScriptMain::AIInterupt(void)
struct EXGameScriptMain;
struct S_EXGameScriptMain_88;
struct S_v3;
struct S_v4;
struct EXGameScriptMain_base {
    char pad_0[0x88];
    S_EXGameScriptMain_88 *m_88;
    char pad_8C[0x20];
    unsigned char m_AC;
    char pad_AD[0x3];
    unsigned char m_B0;
    char pad_B1[0x6B];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void RemoveEXGameScriptInstanceByEntry(unsigned long);
};
struct EXGameScriptMain : EXGameScriptMain_base {
    void AIInterupt(void);
    void RunScript(long);
};
struct S_EXGameScriptMain_88 {
    char pad_0[0xB];
    unsigned char m_B;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x53];
    unsigned char m_53;
};
void EXGameScriptMain::AIInterupt(void) {
    long v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    if (m_B0) {
        return;
    }
    m_B0 = 1;
    v1 = m_88->m_B;
    if (v1 > -1 && v1 < m_AC) {
        RunScript(266);
    }
    v2 = 0;
    v3 = (S_v3 *)((char *)this + 180);
    do {
        v4 = (S_v4 *)v3->m_0;
        v3 = (S_v3 *)((char *)v3 + 4);
        if (v4 != 0 && v4->m_53 == 0) {
            RemoveEXGameScriptInstanceByEntry(v2);
        }
        v2 = v2 + 1;
    } while ((unsigned long)v2 <= 15);
}
