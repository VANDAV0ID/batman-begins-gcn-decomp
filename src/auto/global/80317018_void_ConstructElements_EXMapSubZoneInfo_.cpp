// @match ConstructElements__H1Z16EXMapSubZoneInfo_PX01i_v
// 0x80317018, 44 bytes: void ConstructElements<EXMapSubZoneInfo>(EXMapSubZoneInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXMapSubZoneInfo {
    long m_0;
    long m_4;
    EXMapSubZoneInfo() { m_0 = 0; m_4 = 0; }
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXMapSubZoneInfo>(EXMapSubZoneInfo *, int);
