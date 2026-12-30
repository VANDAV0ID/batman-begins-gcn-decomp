// @match _._15EXBaseSwooshSys
// 0x8027BD6C, 116 bytes: EXBaseSwooshSys::~EXBaseSwooshSys(void)
struct EXBaseSwooshSys;
struct EXEffectsSys;
struct EXEffectsSys {
    ~EXEffectsSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXBaseSwooshSys : EXEffectsSys {
    ~EXBaseSwooshSys(void);
    virtual void vf_00C(void);
    char pad_58[0x34];
    unsigned long m_8C;
    unsigned long m_90;
};
void EXFree(void *);
EXBaseSwooshSys::~EXBaseSwooshSys(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_8C;
    if (v1) {
        EXFree((void *)v1);
        m_8C = 0;
    }
    v2 = m_90;
    if (v2) {
        EXFree((void *)v2);
        m_90 = 0;
    }
}
