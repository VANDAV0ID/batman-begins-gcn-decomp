// @match __13EXItemPhysics
// 0x802345BC, 44 bytes: EXItemPhysics::EXItemPhysics(void)
struct EXItemPhysics;
struct EXItemPhysics {
    EXItemPhysics(void);
    unsigned long m_0;
    short m_4;
    short m_6;
    short m_8;
    char pad_A[0x2];
    virtual void vf_008(void);
};
EXItemPhysics::EXItemPhysics(void) {
    m_4 = 0;
    m_6 = 0;
    m_8 = 0;
    m_0 = 0;
}
