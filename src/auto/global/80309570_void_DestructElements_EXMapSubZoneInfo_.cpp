// @match DestructElements__H1Z16EXMapSubZoneInfo_PX01i_v
// 0x80309570, 80 bytes: void DestructElements<EXMapSubZoneInfo>(EXMapSubZoneInfo *, int)
struct EXGDiDataArray { long m_0; long m_4; ~EXGDiDataArray(); };
struct EXMapSubZoneInfo : EXGDiDataArray { };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXMapSubZoneInfo>(EXMapSubZoneInfo *, int);
