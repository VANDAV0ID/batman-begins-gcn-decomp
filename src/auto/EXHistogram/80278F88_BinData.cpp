// @match BinData__C11EXHistogramlRlN32
// 0x80278F88, 200 bytes: EXHistogram::BinData(long, long &, long &, long &, long &) const
struct EXHistogram;
struct EXHistogram {
    void BinData(long, long &, long &, long &, long &) const;
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXHistogram::BinData(long a1, long &a2, long &a3, long &a4, long &a5) const {
    long v1;
    unsigned long v2;
    double v3;
    v1 = a1 << 2;
    *(unsigned long *)(char *)&a2 = *(unsigned long *)(v1 + m_4);
    *(unsigned long *)(char *)&a3 = *(unsigned long *)(v1 + m_4 + 4);
    *(unsigned long *)(char *)&a4 = *(unsigned long *)(v1 + m_8);
    *(unsigned long *)(char *)&a5 = 0;
    v2 = m_C;
    if (v2 == 0) {
        return;
    }
    v3 = (double)(long)*(unsigned long *)(v1 + m_8);
    *(unsigned long *)(char *)&a5 = (long)((float)v3 / (float)(double)(long)v2 * 1e+02f + 0.5f);
}
