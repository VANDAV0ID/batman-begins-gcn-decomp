// @match __17EXAudio_SoundBank
// 0x802D3E1C, 120 bytes: EXAudio_SoundBank::EXAudio_SoundBank(void)
struct EXAudio_Fader;
struct EXAudio_SoundBank;
struct EXAudio_Fader {
    EXAudio_Fader(void);
    long m_0[1];
};
struct EXAudio_SoundBank {
    EXAudio_SoundBank(void);
    char pad_0[0x4];
    unsigned long m_4;
    short m_8;
    short m_A;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    EXAudio_Fader m_34;
    char pad_38[0xC];
    unsigned long m_44;
    unsigned long m_48;
};
EXAudio_SoundBank::EXAudio_SoundBank(void) {
    m_C = 0;
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
    m_2C = 0;
    m_10 = 0;
    m_30 = 0;
    m_1C = 0;
    m_24 = 0;
    m_28 = 0;
    m_4 = 0;
    m_44 = 0;
    m_8 = -1;
    m_48 = 0;
    m_A = -1;
}
