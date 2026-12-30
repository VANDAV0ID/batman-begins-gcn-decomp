// @match TotalTargetHit__23XItemHandler_WheelerCariSc
// 0x80138BEC, 124 bytes: XItemHandler_WheelerCar::TotalTargetHit(int, signed char)
struct XItemHandler_WheelerCar;
struct XItemHandler_WheelerCar {
    long TotalTargetHit(int, signed char);
    void CarDestroyed(void);
    char pad_0[0x590];
    unsigned long m_590;
    char pad_594[0x8];
    unsigned long m_59C;
};
long XItemHandler_WheelerCar::TotalTargetHit(int a1, signed char a2) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    if (a1 >= (long)m_590) {
        v1 = m_59C;
        v2 = a1 << 2;
        *(unsigned long *)(v2 + v1) = *(unsigned long *)(v2 + v1) + 1;
        if (*(unsigned long *)(v2 + m_59C)) {
            v3 = m_590 + 1;
            m_590 = v3;
            if ((long)v3 > 7) {
                m_590 = 8;
                CarDestroyed();
            }
            return 1;
        }
    }
    return 0;
}
