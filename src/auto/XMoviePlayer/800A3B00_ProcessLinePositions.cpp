// @match ProcessLinePositions__12XMoviePlayerlP12EXStringInfoR7EXPoint
// 0x800A3B00, 76 bytes: XMoviePlayer::ProcessLinePositions(long, EXStringInfo *, EXPoint &)
struct EXPoint;
struct EXStringInfo;
struct S_v3;
struct XMoviePlayer;
struct EXPoint {
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXStringInfo {
    unsigned long m_0;
};
struct S_v3 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XMoviePlayer {
    void ProcessLinePositions(long, EXStringInfo *, EXPoint &);
};
void XMoviePlayer::ProcessLinePositions(long a1, EXStringInfo *a2, EXPoint &a3) {
    long v1;
    unsigned long v2;
    S_v3 *v3;
    long v4;
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    v2 = a3.m_4;
    if (v1 >= (long)a2->m_0) {
        return;
    }
    v3 = (S_v3 *)((char *)a2 + 12);
    v4 = 0;
    do {
        v1 = v1 + 1;
        *(short *)(v3->m_C + v4 + 6) = v2;
        v4 = v4 + 8;
        v2 = v2 + a1;
    } while (v1 < (long)a2->m_0);
}
