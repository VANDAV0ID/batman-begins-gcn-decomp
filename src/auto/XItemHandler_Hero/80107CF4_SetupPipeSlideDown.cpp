// @match SetupPipeSlideDown__17XItemHandler_Hero
// 0x80107CF4, 144 bytes: XItemHandler_Hero::SetupPipeSlideDown(void)
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XSoundFades;
struct XItemHandler_Hero {
    void SetupPipeSlideDown(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
    char pad_4A0[0xD38];
    unsigned long m_11D8;
    char pad_11DC[0x8];
    float m_11E4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
struct XSoundFades {
    void FadeSoundStart(unsigned long, float, float, float, XItem *);
    long m_0[4];
};
extern "C" XItem *gpPlayerItem;
extern "C" XSoundFades gSoundFades;
void XItemHandler_Hero::SetupPipeSlideDown(void) {
    m_49C = 0.0f;
    gSoundFades.FadeSoundStart(0x1AF0019E, 0.0f, 1e+02f, 0.25f, gpPlayerItem);
    m_11E4 = 0.0f;
    m_11D8 = 0x1AF0019E;
    ((XItemHandler_Player *)this)->SetupAnim(0x900029D);
    m_470 = 218;
}
