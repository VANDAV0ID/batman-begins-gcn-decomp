// @match DestructElements__H1Z13EXMapZoneInfo_PX01i_v
// 0x80316880, 80 bytes: void DestructElements<EXMapZoneInfo>(EXMapZoneInfo *, int)
struct EXMapSubZoneInfo;
template <class T, class R> struct EXArray { char pad_0[20]; ~EXArray(); };
struct EXMapZoneInfo {
    char pad_0[68];
    EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> m_44;
    char pad_58[48];
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXMapZoneInfo>(EXMapZoneInfo *, int);
