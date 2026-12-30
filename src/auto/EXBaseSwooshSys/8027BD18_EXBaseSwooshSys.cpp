// @match __15EXBaseSwooshSys
// 0x8027BD18, 84 bytes: EXBaseSwooshSys::EXBaseSwooshSys(void)
struct EXBaseSwooshSys;
struct EXEffectsSys;
struct EXEffectsSys {
    EXEffectsSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXBaseSwooshSys : EXEffectsSys {
    EXBaseSwooshSys(void);
    virtual void vf_00C(void);
    char pad_58[0x28];
    unsigned long m_80;
    unsigned long m_84;
    unsigned long m_88;
    unsigned long m_8C;
    unsigned long m_90;
};
EXBaseSwooshSys::EXBaseSwooshSys(void) {
    m_84 = 0;
    m_88 = 0;
    m_80 = 0;
    m_8C = 0;
    m_90 = 0;
}
