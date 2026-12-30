// @match GetMovieName__10XMovieListUl
// 0x800A2B70, 176 bytes: XMovieList::GetMovieName(unsigned long)
struct S_a2;
struct S_g_349B50;
struct S_g_391650;
struct XMovieList;
struct S_a2 {
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
    char pad_10[0x4];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x4];
    unsigned long m_28;
};
struct S_g_349B50 {
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
    char pad_10[0x4];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x4];
    unsigned long m_28;
};
struct S_g_391650 {
    char pad_0[0x328];
    unsigned char m_328;
};
struct XMovieList {
    static unsigned long GetMovieName(unsigned long);
    static S_g_349B50 m_pEntries;
};
extern "C" S_g_391650 theApp;
unsigned long XMovieList::GetMovieName(unsigned long a1) {
    unsigned char v3;
    long v4;
    v4 = 0;
    while (v4 < 32) {
        if (((S_a2 *)&XMovieList::m_pEntries)[v4].m_0 == a1) {
            if (a1 != 0x42100013) {
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_C + 7;
            }
            v3 = theApp.m_328;
            switch ((long)v3) {
            case 11:
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_20 + 7;
            case 4:
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_28 + 7;
            case 7:
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_1C + 7;
            case 6:
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_14 + 7;
            case 3:
            case 8:
            case 85:
            default:
                return ((S_a2 *)&XMovieList::m_pEntries)[v4].m_C + 7;
            }
        }
        v4 = v4 + 1;
    }
    return 0;
}
