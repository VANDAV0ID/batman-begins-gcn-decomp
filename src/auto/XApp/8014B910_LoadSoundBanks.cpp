// @match LoadSoundBanks__4XAppUl
// 0x8014B910, 544 bytes: XApp::LoadSoundBanks(unsigned long)
struct EXBaseSoundManager;
struct S_v2;
struct S_v3;
struct XApp;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void DeloadSoundBank(unsigned long);
    void LoadSoundBank(unsigned long);
};
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3 {
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
struct XApp {
    void LoadSoundBanks(unsigned long);
    long TestSoundBank(unsigned long);
    char pad_0[0x86];
    unsigned char m_86;
    char pad_87[0x169];
    unsigned long m_1F0;
    char pad_1F4[0x4];
    unsigned long m_1F8;
    unsigned long m_1FC;
    char pad_200[0x4];
    unsigned long m_204;
};
extern "C" unsigned long gpRacingItem;
extern "C" XApp theApp;
void XApp::LoadSoundBanks(unsigned long a1) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    unsigned long v9;
    unsigned long v10;
    unsigned long v11;
    unsigned long v12;
    m_86 = 1;
    v1 = 0;
    v2 = (S_v2 *)gpRacingItem;
    if (v2) {
        v3 = (S_v3 *)v2->m_14C;
        if (v3 != 0 && v3->m_3E8 != 0) {
            v4 = 0x1AE00002;
            v5 = 0x1AE00004;
            goto L10;
        }
    }
    v6 = *(unsigned long *)((char *)&theApp + 116);
    v4 = 0x1AE00001;
    v5 = 0x1AE00003;
    if (v6 != 0x10A0004) {
        if (v6 == 0x10A000B) {
            goto L8;
        }
        goto L9;
    }
    v1 = 0x1AE00030;
    goto L10;
L8:;
    v1 = 0x1AE0002F;
    goto L10;
L9:;
    v1 = 0x1AE0002E;
L10:;
    v7 = theApp.m_204;
    if (v7 != v5) {
        if (v7) {
            EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v7);
        }
        if (theApp.TestSoundBank(v5)) {
            EXBaseSoundManager::m_pSoundManager->LoadSoundBank(v5);
            theApp.m_204 = v5;
        }
    }
    v8 = theApp.m_1F8;
    if (v8 != v4) {
        if (v8) {
            EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v8);
        }
        v9 = theApp.m_1FC;
        if (v9) {
            EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v9);
            theApp.m_1FC = 0;
        }
        v10 = theApp.m_1F0;
        if (v10) {
            EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v10);
            theApp.m_1F0 = 0;
        }
        if (theApp.TestSoundBank(v4)) {
            EXBaseSoundManager::m_pSoundManager->LoadSoundBank(v4);
            theApp.m_1F8 = v4;
        }
    }
    v11 = theApp.m_1FC;
    if (v11 != v1) {
        if (v11) {
            EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v11);
        }
        if (theApp.TestSoundBank(v1)) {
            EXBaseSoundManager::m_pSoundManager->LoadSoundBank(v1);
            theApp.m_1FC = v1;
        }
    }
    v12 = theApp.m_1F0;
    if (v12 == a1) {
        return;
    }
    if (v12) {
        EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v12);
    }
    if (theApp.TestSoundBank(a1) == 0) {
        return;
    }
    EXBaseSoundManager::m_pSoundManager->LoadSoundBank(a1);
    theApp.m_1F0 = a1;
}
