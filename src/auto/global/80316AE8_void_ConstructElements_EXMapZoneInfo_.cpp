// @match ConstructElements__H1Z13EXMapZoneInfo_PX01i_v
// 0x80316AE8, 140 bytes: void ConstructElements<EXMapZoneInfo>(EXMapZoneInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXMapSubZoneInfo;
struct Pair {
    long m_0;
    long m_4;
    Pair() { m_0 = 0; m_4 = 0; }
};
template <class T, class R> struct EXArray { char pad_0[16]; EXArray(); virtual ~EXArray(); };
struct EXMapSubZoneInfoArray : EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> {
    virtual ~EXMapSubZoneInfoArray();
};
struct EXMapZoneInfo {
    char pad_0[12];
    Pair m_C;
    char pad_14[48];
    EXMapSubZoneInfoArray m_44;
    long m_58[4];
    char pad_68[32];
    EXMapZoneInfo() { for (long i = 3; i >= 0; i--) m_58[i] = 0; }
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXMapZoneInfo>(EXMapZoneInfo *, int);
