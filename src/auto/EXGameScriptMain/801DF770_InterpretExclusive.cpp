// @match InterpretExclusive__16EXGameScriptMainUl
// 0x801DF770, 136 bytes: EXGameScriptMain::InterpretExclusive(unsigned long)
struct EXGameScriptInstance;
struct EXGameScriptMain;
struct S_l8;
struct EXGameScriptMain_base {
    char pad_0[0x5E];
    unsigned char m_5E;
    unsigned char m_5F;
    unsigned char m_60;
    unsigned char m_61;
    char pad_62[0x9A];
    void *m_FC;
    char pad_100[0x1C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void ValidateScriptData(void);
};
struct EXGameScriptMain : EXGameScriptMain_base {
    long InterpretExclusive(unsigned long);
    long ProcessOneLine(unsigned long &, EXGameScriptInstance *, unsigned char);
};
struct S_l8 {
    unsigned long m_0;
    char pad_4[0x8];
};
long EXGameScriptMain::InterpretExclusive(unsigned long a1) {
    long v1;
    m_5E = 0;
    m_5F = 0;
    m_60 = 0;
    m_61 = 0;
    do {
        ValidateScriptData();
        m_FC = (void *)((char *)this + 16);
        v1 = ProcessOneLine(*(unsigned long *)&a1, (EXGameScriptInstance *)((char *)this + 16), 1);
    } while (v1 != 21 && v1 != 248);
    return 0;
}
