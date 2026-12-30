// @match Add__t11EXDataArray2Z18XReactionItemIDMapZR18XReactionItemIDMapR18XReactionItemIDMapi
// 0x80312688, 148 bytes: EXDataArray<XReactionItemIDMap, XReactionItemIDMap &>::Add(XReactionItemIDMap &, int)
struct S_copy8;
struct XReactionItemIDMap;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReactionItemIDMap, XReactionItemIDMap &> {
    unsigned long Add(XReactionItemIDMap &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_copy8 {
    long m_0[2];
};
unsigned long EXDataArray<XReactionItemIDMap, XReactionItemIDMap &>::Add(XReactionItemIDMap &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    long v7;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = m_8 + v3;
        v5 = v4 << 3;
        v3 = v3 + 1;
        v6 = v5 + m_C;
        *(S_copy8 *)v6 = *(S_copy8 *)&a1;
    }
    v7 = m_8 + a2;
    m_8 = v7;
    return v1;
}
