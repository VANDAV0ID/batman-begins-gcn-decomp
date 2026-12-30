// @match CheckSubtitlesOn__12XMoviePlayer
// 0x800A30C8, 168 bytes: XMoviePlayer::CheckSubtitlesOn(void)
struct S_g_391650;
struct XMoviePlayer;
struct XObjectives;
struct S_g_391650 {
    char pad_0[0x328];
    unsigned char m_328;
};
struct XMoviePlayer {
    void CheckSubtitlesOn(void);
    char pad_0[0x1B0];
    unsigned long m_1B0;
    char pad_1B4[0x50];
    unsigned char m_204;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
extern "C" S_g_391650 theApp;
void XMoviePlayer::CheckSubtitlesOn(void) {
    m_204 = gPlayerObjectives.GetObjectiveValue(0x4200057E, 0);
    if ((m_1B0 + 0xBDF00000 + -28 > 2 && m_1B0 != 0x42100020) && m_1B0 != 0x42100021) {
        return;
    }
    if (theApp.m_328 == 6) {
        m_204 = 1;
    }
    if (theApp.m_328 != 4) {
        return;
    }
    m_204 = 0;
}
