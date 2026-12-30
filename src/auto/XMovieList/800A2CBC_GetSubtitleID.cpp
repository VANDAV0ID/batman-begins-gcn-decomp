// @match GetSubtitleID__10XMovieListUl
// 0x800A2CBC, 52 bytes: XMovieList::GetSubtitleID(unsigned long)
struct S_v2;
struct XMovieList;
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x20];
};
struct XMovieList {
    static unsigned long GetSubtitleID(unsigned long);
    static S_v2 m_pEntries[];
};
unsigned long XMovieList::GetSubtitleID(unsigned long a1) {
    long v3;
    v3 = 0;
    while (v3 < 32) {
        if (XMovieList::m_pEntries[v3].m_0 == a1) {
            return XMovieList::m_pEntries[v3].m_8;
        }
        v3 = v3 + 1;
    }
    return -1;
}
