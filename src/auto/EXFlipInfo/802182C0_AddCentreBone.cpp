// @match AddCentreBone__10EXFlipInfoUl
// 0x802182C0, 44 bytes: EXFlipInfo::AddCentreBone(unsigned long)
struct EXFlipInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long &> {
    void Add(unsigned long &, int);
};
struct EXFlipInfo {
    void AddCentreBone(unsigned long);
};
void EXFlipInfo::AddCentreBone(unsigned long a1) {
    unsigned long l8;
    l8 = a1;
    ((EXDataArray<unsigned long, unsigned long &> *)this)->Add(l8, 1);
}
