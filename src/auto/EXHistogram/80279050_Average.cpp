// @match Average__C11EXHistogram
// 0x80279050, 108 bytes: EXHistogram::Average(void) const
struct EXHistogram;
struct EXHistogram {
    float Average(void) const;
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x80];
    unsigned long m_90;
};
float EXHistogram::Average(void) const {
    unsigned long v1;
    double v2;
    v1 = m_C;
    if (v1) {
        v2 = (double)(long)m_90;
        return (float)v2 / (float)(double)(long)v1;
    }
    return 0.0f;
}
