// @match MusicSting__6XMusicUlSc
// 0x80146424, 348 bytes: XMusic::MusicSting(unsigned long, signed char)
struct EXBaseSoundManager;
struct S_v3;
struct S_v3_14C;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeMusicUp(long);
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
struct XMusic {
    void MusicSting(unsigned long, signed char);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned long m_24;
    float m_28;
    unsigned char m_2C;
    char pad_2D[0xF];
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0xC];
    unsigned long m_50;
    char pad_54[0x10];
    unsigned long m_64;
    char pad_68[0x44];
    unsigned long m_AC;
    char pad_B0[0x18];
    float m_C8;
};
extern "C" unsigned long gpRacingItem;
void XMusic::MusicSting(unsigned long a1, signed char a2) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    long v4;
    v1 = m_0;
    m_28 = 4.5f;
    if (v1 == 11) {
        m_C = 9;
        m_20 = 0x1B000027;
    } else {
        m_20 = m_3C;
        m_C = v1;
        if (v1 == 2 || v1 == 7) {
            m_28 = 2.5f;
        }
    }
    m_24 = m_50;
    m_2C = 0;
    v2 = 10;
    v3 = (S_v3 *)gpRacingItem;
    if (v3 != 0 && v3->m_14C->m_3E8 != 0) {
        v2 = 0;
    } else {
        if (a1 + 0xE5000000 + -29 <= 2) {
            m_2C = 1;
            m_28 = 2.2f;
            v2 = 20;
        }
    }
    v4 = 0x10080;
    if (a2) {
        v4 = 0x10880;
    }
    if (CheckStartMusic(a1, v4, 0, v2) == 0) {
        return;
    }
    m_64 = a1;
    m_3C = a1;
    m_40 = m_50;
    m_0 = 10;
    if (m_AC > 1) {
        return;
    }
    EXBaseSoundManager::m_pSoundManager->FadeMusicUp(10);
    m_AC = 2;
    m_C8 = 1.0f;
}
