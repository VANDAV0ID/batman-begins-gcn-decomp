// @match GetCurrentPos__15XCtrlPBAnimatorR7EXPoint
// 0x80069B38, 364 bytes: XCtrlPBAnimator::GetCurrentPos(EXPoint &)
struct EXPoint;
struct XCtrlPBAnimator;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct XCtrlPBAnimator {
    long GetCurrentPos(EXPoint &);
    char pad_0[0x108];
    unsigned long m_108;
    unsigned long m_10C;
    unsigned long m_110;
    unsigned long m_114;
    unsigned long m_118;
};
extern "C" float sinf(float);
long XCtrlPBAnimator::GetCurrentPos(EXPoint &a1) {
    long ret;
    unsigned long v1;
    double v2;
    float v3;
    float v4;
    float v5;
    float v6;
    double v7;
    double v8;
    float v9;
    float v10;
    float v11;
    double v12;
    double v13;
    float v14;
    float v15;
    float v16;
    v1 = m_118 + 1;
    m_118 = v1;
    if ((long)v1 <= 29) {
        v2 = (double)(long)v1;
        v3 = (float)v2 / 3e+01f;
        v4 = v3 * 3.142f - 1.571f;
        v5 = sinf(v4);
        v6 = v5 * 0.5f + 0.5f;
        v7 = (double)(long)m_110;
        v8 = (double)(long)m_108;
        v9 = (float)v8;
        v10 = (float)v7 - v9;
        v11 = v6 * v10 + v9;
        a1.m_0 = (long)v11;
        v12 = (double)(long)m_114;
        v13 = (double)(long)m_10C;
        v14 = (float)v13;
        v15 = (float)v12 - v14;
        v16 = v6 * v15 + v14;
        a1.m_4 = (long)v16;
        ret = 0;
    } else {
        a1.m_0 = m_110;
        a1.m_4 = m_114;
        ret = 1;
    }
    return ret;
}
