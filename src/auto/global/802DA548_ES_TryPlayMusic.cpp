// @match ES_TryPlayMusic__Fv
// 0x802DA548, 168 bytes: ES_TryPlayMusic(void)
struct AudioStreamManager;
struct S_g_35D418;
struct AudioStreamManager {
    long IsReadyForNewFade(void);
    void StartFade(signed char, long, long);
};
struct S_g_35D418 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    signed char m_14;
    char pad_15[0x1A3];
    signed char m_1B8;
    char pad_1B9[0x1];
    signed char m_1BA;
};
extern "C" AudioStreamManager *lbl_803FBC60;
extern "C" S_g_35D418 lbl_8035D418;
extern "C" long fn_802DA490(long, long, long, long, char *, long, long, long);
extern "C" unsigned char lbl_803FBC68;
void ES_TryPlayMusic(void) {
    long v1;
    long v2;
    if (lbl_803FBC68 == 0) {
        return;
    }
    if (*(unsigned char *)(char *)&lbl_8035D418 == 0) {
        return;
    }
    v1 = lbl_803FBC60->IsReadyForNewFade();
    if (v1 == 0) {
        return;
    }
    v2 = fn_802DA490(1, lbl_8035D418.m_1B8, lbl_8035D418.m_4, lbl_8035D418.m_8, (char *)((char *)&lbl_8035D418 + 24), 0, lbl_8035D418.m_1BA, 0);
    if (v2 == -1) {
        return;
    }
    *(unsigned char *)(char *)&lbl_8035D418 = 0;
    lbl_803FBC60->StartFade(lbl_8035D418.m_14, lbl_8035D418.m_10, lbl_8035D418.m_C);
}
