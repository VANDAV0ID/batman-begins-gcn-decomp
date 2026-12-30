// @match SetStats__23XItemHandler_WheelerCar
// 0x801398EC, 200 bytes: XItemHandler_WheelerCar::SetStats(void)
struct XGameStats;
struct XItemHandler_WheelerCar;
template <class T> inline T *Obj(T *p) { return p; }
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long m_0[4];
};
struct XItemHandler_WheelerCar {
    void SetStats(void);
    char pad_0[0x594];
    unsigned long m_594;
    unsigned long m_598;
};
extern "C" XGameStats gGameStats;
void XItemHandler_WheelerCar::SetStats(void) {
    long v1;
    v1 = (long)((float)(double)(long)m_598 / (float)(double)(long)m_594 * 1e+02f);
    Obj(&gGameStats)->ModifyStat(12, v1, 1, 1);
    Obj(&gGameStats)->ModifyStat(12, v1, 4, 1);
}
