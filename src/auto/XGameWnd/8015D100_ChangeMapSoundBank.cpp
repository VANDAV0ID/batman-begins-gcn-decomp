// @match ChangeMapSoundBank__8XGameWndUl
// 0x8015D100, 380 bytes: XGameWnd::ChangeMapSoundBank(unsigned long)
struct EXBaseSoundManager;
struct EXHashCodeFile;
enum SFXREVERBTYPES { SFXREVERBTYPES_0 };
struct S_g_3911C4;
struct S_v3;
struct XApp;
struct XGameWnd;
struct XLevelData;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SFXSetReverbType(SFXREVERBTYPES);
};
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct S_g_3911C4 {
    char pad_0[0x5C];
    unsigned long m_5C;
    unsigned long m_60;
};
struct S_v3 {
    char pad_0[0x48];
    unsigned long m_48;
    unsigned long m_4C;
    unsigned long m_50;
    unsigned long m_54;
};
struct XApp {
    void DeLoadSoundBanks(signed char);
    void LoadSoundBanks(unsigned long);
    char pad_0[0x1EC];
    unsigned long m_1EC;
};
struct XGameWnd {
    void ChangeMapSoundBank(unsigned long);
    char pad_0[0x588];
    unsigned long m_588;
    unsigned long m_58C;
    char pad_590[0x1AA];
    unsigned char m_73A;
};
struct XLevelData {
    static long GetLevelInfo(unsigned long);
};
extern "C" XApp theApp;
extern "C" S_g_3911C4 gMusic;
void XGameWnd::ChangeMapSoundBank(unsigned long a1) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    EXHashCodeFile::Debug_HashCodeName(a1);
    if (m_73A == 0) {
        return;
    }
    theApp.DeLoadSoundBanks(0);
    v1 = 0x1AE00031;
    v2 = 0;
    v3 = (S_v3 *)XLevelData::GetLevelInfo(a1);
    if (v3) {
        v1 = v3->m_48;
        theApp.m_1EC = v2;
        v4 = v3->m_4C;
        gMusic.m_5C = v4;
        gMusic.m_60 = v3->m_50;
        if (v4 == -1) {
            gMusic.m_5C = v2;
        }
        if (gMusic.m_60 == -1) {
            gMusic.m_60 = v2;
        }
        v5 = v3->m_54;
        switch (v5) {
        case 1965031425:
            v2 = 1;
            goto L19;
        case 1965031426:
            v2 = 2;
            goto L19;
        case 1965031427:
            v2 = 3;
            goto L19;
        case 1965031428:
            v2 = 4;
            goto L19;
        default:
            v2 = 0;
            goto L19;
        }
    } else {
        gMusic.m_5C = 0x1B000027;
        gMusic.m_60 = 0x1B000027;
    }
L19:;
    *(unsigned long *)((char *)&gMusic + 104) = 0;
    m_588 = 0;
    EXHashCodeFile::Debug_HashCodeName(v1);
    theApp.LoadSoundBanks(v1);
    EXBaseSoundManager::m_pSoundManager->SFXSetReverbType((SFXREVERBTYPES)v2);
    m_58C = a1;
}
