// @match UpdateSubtitles__12XMoviePlayer
// 0x800A3008, 192 bytes: XMoviePlayer::UpdateSubtitles(void)
struct S_XMoviePlayer_200;
struct S_v1;
struct S_v5;
struct XMoviePlayer;
struct S_XMoviePlayer_200 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v5 {
    char pad_0[0x4];
    unsigned char m_4;
    char pad_5[0x3];
    float m_8;
};
struct XMoviePlayer {
    void UpdateSubtitles(void);
    void PrintSubtitle(unsigned long);
    void HideSubtitle(unsigned long);
    char pad_0[0x1B4];
    float m_1B4;
    float m_1B8;
    char pad_1BC[0x44];
    S_XMoviePlayer_200 *m_200;
    unsigned char m_204;
};
void XMoviePlayer::UpdateSubtitles(void) {
    S_v1 *v1;
    long v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    float v6;
    v1 = (S_v1 *)m_200;
    if (v1 == 0) {
        return;
    }
    if (m_204 == 0) {
        return;
    }
    v2 = 0;
    if (v2 >= (long)v1->m_4) {
        return;
    }
    v3 = 0;
    do {
        v4 = m_200->m_0;
        v5 = (S_v5 *)(v3 + v4);
        v6 = v5->m_8;
        if (v6 >= m_1B8 && v6 < m_1B4) {
            if (v5->m_4) {
                PrintSubtitle(*(unsigned long *)(v3 + v4));
            } else {
                HideSubtitle(*(unsigned long *)(v3 + v4));
            }
        }
        v2 = v2 + 1;
        v3 = v3 + 12;
    } while (v2 < (long)m_200->m_4);
}
