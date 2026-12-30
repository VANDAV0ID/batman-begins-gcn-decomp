// @match RemoveAt__t11EXDataArray2Z18XReactionItemIDMapZR18XReactionItemIDMapii
// 0x8031271C, 108 bytes: EXDataArray<XReactionItemIDMap, XReactionItemIDMap &>::RemoveAt(int, int)
struct XReactionItemIDMap;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReactionItemIDMap, XReactionItemIDMap &> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<XReactionItemIDMap, XReactionItemIDMap &>::RemoveAt(int a1, int a2) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    v1 = m_8;
    v2 = a1 + a2;
    if (v2 < (long)v1) {
        v3 = m_C;
        memcpy((void *)((a1 << 3) + v3), (const void *)((v2 << 3) + v3), v1 - v2 << 3);
    }
    m_8 -= a2;
}
