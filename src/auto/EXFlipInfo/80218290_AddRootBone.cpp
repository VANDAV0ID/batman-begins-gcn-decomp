// @match AddRootBone__10EXFlipInfoUl
// 0x80218290, 48 bytes: EXFlipInfo::AddRootBone(unsigned long)
struct EXFlipInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long &> {
    void InsertAt(int, unsigned long &, int);
};
struct EXFlipInfo {
    void AddRootBone(unsigned long);
};
void EXFlipInfo::AddRootBone(unsigned long a1) {
    unsigned long l8;
    l8 = a1;
    ((EXDataArray<unsigned long, unsigned long &> *)this)->InsertAt(0, l8, 1);
}
