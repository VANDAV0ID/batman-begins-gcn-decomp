// @match Open__9EXDisplayR15EXPresentParams
// 0x80293338, 108 bytes: EXDisplay::Open(EXPresentParams &)
struct EXBaseDisplay;
struct EXDisplay;
struct EXPresentParams;
struct EXVector;
struct EXVector {
    long m_0[4];
};
struct EXBaseDisplay {
    void SetupSafeFrame(void);
};
struct EXDisplay {
    long Open(EXPresentParams &);
    static void InitDebugFont(void);
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
struct EXPresentParams {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
long EXDisplay::Open(EXPresentParams &a1) {
    unsigned long v1;
    unsigned long v2;
    EXDisplay::InitDebugFont();
    *(EXVector *)this = *(EXVector *)&a1;
    v2 = a1.m_10;
    v1 = a1.m_14;
    m_10 = v2;
    m_14 = v1;
    ((EXBaseDisplay *)this)->SetupSafeFrame();
    return 1;
}
