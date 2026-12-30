// @match Callback_AllSoundbanks__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801F9F7C, 368 bytes: EXGeoViewerWnd2::Callback_AllSoundbanks(EXWidget *, unsigned long)
struct EXBaseSoundManager;
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXWidgetPage;
struct S_lbl_803FB6BC;
struct S_v2;
struct S_v3;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SetLanguage(long);
    void LoadSoundBank(unsigned long);
    void FadeSFXUp(long);
    void FadeMusicUp(long);
};
struct EXGeoViewerWnd2 {
    static long Callback_AllSoundbanks(EXWidget *, unsigned long);
    void SelChange(signed char, signed char, signed char, signed char);
};
struct EXWidgetPage {
    long Find(unsigned long, signed char);
};
struct S_lbl_803FB6BC {
    char pad_0[0x3EC];
    EXWidgetPage *m_3EC;
};
struct S_v2_base {
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual long vf_054(long, long, long, long, long);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual long vf_054(long, long, long, long, long);
};
struct S_v3 : S_v3_base {
};
extern "C" S_lbl_803FB6BC *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_AllSoundbanks(EXWidget *a1, unsigned long a2) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    if (a2 == 8) {
        v1 = 0;
        v2 = (S_v2 *)lbl_803FB6BC->m_3EC->Find(10, 1);
        goto L7;
        do {
            v3 = (S_v3 *)v2->vf_054(44, v1, 0, 0, 0);
            if (v3 != 0 && v3->vf_054(60, 0, 0, 0, 0) != 0) {
                v4 = ((long (*)(char *, long, long, long, long, long))*(unsigned long *)(*(unsigned long *)((char *)v2 + 72) + 84))((char *)v2, 48, v1, 0, 0, 0);
                if ((v4 & 0x7F000000) == 0x21000000) {
                    EXBaseSoundManager::m_pSoundManager->SetLanguage(((unsigned long)v4 >> 16) & 255);
                    EXBaseSoundManager::m_pSoundManager->LoadSoundBank((v4 & 4095) | 0x1AE00000);
                    EXBaseSoundManager::m_pSoundManager->FadeSFXUp(100);
                    EXBaseSoundManager::m_pSoundManager->FadeMusicUp(100);
                }
            }
            v1 = v1 + 1;
L7:;
        } while (v1 < ((long (*)(char *, long, long, long, long, long))*(unsigned long *)(*(unsigned long *)((char *)v2 + 72) + 84))((char *)v2, 42, 0, 0, 0, 0));
        ((EXGeoViewerWnd2 *)lbl_803FB6BC)->SelChange(1, 1, 1, 1);
        return 1;
    }
    return 0;
}
