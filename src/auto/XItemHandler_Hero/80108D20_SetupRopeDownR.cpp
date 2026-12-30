// @match SetupRopeDownR__17XItemHandler_Hero
// 0x80108D20, 184 bytes: XItemHandler_Hero::SetupRopeDownR(void)
struct S_v1;
struct S_v1_0;
struct S_v2;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XSoundFades;
struct S_v1 {
    S_v1_0 *m_0;
};
struct S_v1_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x90];
    unsigned long m_90;
};
struct XItemHandler_Hero {
    void SetupRopeDownR(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x600];
    unsigned long m_A74;
    char pad_A78[0x760];
    unsigned long m_11D8;
    char pad_11DC[0x8];
    float m_11E4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
struct XSoundFades {
    void FadeSoundStart(unsigned long, float, float, float, XItem *);
};
extern "C" XItem *gpPlayerItem;
extern "C" char gSoundFades[];
void XItemHandler_Hero::SetupRopeDownR(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000402);
    v1 = (S_v1 *)m_A74;
    m_470 = 67;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_0->m_154;
    if (v2 == 0) {
        return;
    }
    v3 = 1;
    if ((v2->m_90 & 128) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    ((XSoundFades *)gSoundFades)->FadeSoundStart(0x1AF0031E, 0.0f, 1e+02f, 0.25f, gpPlayerItem);
    m_11D8 = 0x1AF0031E;
    m_11E4 = 0.0f;
}
