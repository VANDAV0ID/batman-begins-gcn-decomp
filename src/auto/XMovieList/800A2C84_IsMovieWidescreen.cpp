// @match IsMovieWidescreen__10XMovieListUl
// 0x800A2C84, 56 bytes: XMovieList::IsMovieWidescreen(unsigned long)
struct S_a2;
struct S_v2;
struct XMovieList;
struct S_a2 {
    unsigned long m_0;
    signed char m_4;
    char pad_5[0x27];
};
struct S_v2 {
    unsigned long m_0;
    signed char m_4;
};
struct XMovieList {
    static signed char IsMovieWidescreen(unsigned long);
    static S_a2 m_pEntries[];
};
signed char XMovieList::IsMovieWidescreen(unsigned long a1) {
    long v3;
    v3 = 0;
    while (v3 < 32) {
        if (XMovieList::m_pEntries[v3].m_0 == a1) {
            return XMovieList::m_pEntries[v3].m_4;
        }
        v3 = v3 + 1;
    }
    return 0;
}
