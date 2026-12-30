// @match SetMovieAlreadyPlayed__10XMovieListScUl
// 0x800A2C58, 44 bytes: XMovieList::SetMovieAlreadyPlayed(signed char, unsigned long)
struct S_v2;
struct XMovieList;
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x1];
    unsigned char m_5;
};
struct XMovieList {
    static void SetMovieAlreadyPlayed(signed char, unsigned long);
    static char m_pEntries[];
};
void XMovieList::SetMovieAlreadyPlayed(signed char a1, unsigned long a2) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 32;
    v2 = (S_v2 *)XMovieList::m_pEntries;
    do {
        if (v2->m_0 == a2) {
            v2->m_5 = a1;
        }
        v2 = (S_v2 *)((char *)v2 + 44);
    } while (--v1);
}
