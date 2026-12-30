// @match ConstructElements__H1Z16EXPlacementGroup_PX01i_v
// 0x80316E88, 44 bytes: void ConstructElements<EXPlacementGroup>(EXPlacementGroup *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXPlacementGroup {
    float m_0;
    EXPlacementGroup() { m_0 = 0.0f; }
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXPlacementGroup>(EXPlacementGroup *, int);
