// @match AddBody__11EXPhysicsIKR12EXIKBodyInfo
// 0x80216858, 36 bytes: EXPhysicsIK::AddBody(EXIKBodyInfo &)
struct EXIKBodyInfo;
struct EXPhysicsIK;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> {
    void Add(EXIKBodyInfo &, int);
};
struct EXPhysicsIK {
    void AddBody(EXIKBodyInfo &);
};
void EXPhysicsIK::AddBody(EXIKBodyInfo &a1) {
    ((EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *)this)->Add(a1, 1);
}
