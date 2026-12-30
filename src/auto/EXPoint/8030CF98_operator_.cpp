// @match __as__7EXPointR7EXPoint
// 0x8030CF98, 24 bytes: EXPoint::operator=(EXPoint &)
struct EXPoint;
struct S_mcopy8;
struct EXPoint {
    EXPoint *operator=(EXPoint &);
};
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
EXPoint *EXPoint::operator=(EXPoint &a1) {
    *(S_mcopy8 *)this = *(S_mcopy8 *)&a1;
    return this;
}
