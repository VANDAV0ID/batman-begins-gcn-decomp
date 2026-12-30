// @match __11EXProjector
// 0x80290C78, 84 bytes: EXProjector::EXProjector(void)
struct EXBaseProjector;
struct EXProjector;
struct EXBaseProjector {
    EXBaseProjector(void);
    char pad_0[0x50];
    float m_50;
    float m_54;
    char pad_58[0x4];
    virtual void vf_008(void);
};
struct EXProjector : EXBaseProjector {
    EXProjector(void);
    virtual void vf_00C(void);
};
EXProjector::EXProjector(void) {
    m_50 = 0.0f;
    m_54 = 1.0f;
}
