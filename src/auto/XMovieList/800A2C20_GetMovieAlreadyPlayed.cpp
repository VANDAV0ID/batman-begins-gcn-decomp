// @match GetMovieAlreadyPlayed__10XMovieListUl
// 0x800A2C20, 56 bytes: XMovieList::GetMovieAlreadyPlayed(unsigned long)
struct S_a2;
struct S_v2;
struct XMovieList;
struct S_a2 {
    unsigned long m_0;
    char pad_4[0x1];
    signed char m_5;
    char pad_6[0x26];
};
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x1];
    signed char m_5;
};
struct XMovieList {
    static signed char GetMovieAlreadyPlayed(unsigned long);
    static S_a2 m_pEntries[];
};
signed char XMovieList::GetMovieAlreadyPlayed(unsigned long a1) {
    long v3;
    v3 = 0;
    while (v3 < 32) {
        if (XMovieList::m_pEntries[v3].m_0 == a1) {
            return XMovieList::m_pEntries[v3].m_5;
        }
        v3 = v3 + 1;
    }
    return 1;
}
