// @match KillAbilityEffect__17XItemHandler_HeroUl
// 0x8010ACC4, 428 bytes: XItemHandler_Hero::KillAbilityEffect(unsigned long)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct EXSoundTag;
struct XFSEffects;
struct XGeoFilesManager;
struct XGeoScriptEvent_SetBloom;
struct XItemHandler;
struct XItemHandler_Hero;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItem {
    void AddAnimator(EXItemAnimator *);
    void DeleteAnimator(EXItemAnimator *);
};
struct EXItemAnimator_Script_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void Initialise(EXGeoFile *, unsigned long);
};
struct EXItemAnimator_Script : EXItemAnimator_Script_base {
    EXItemAnimator_Script(void);
    char pad_1C[0x13C];
};
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct XFSEffects {
    void SetTriggerBloom(XGeoScriptEvent_SetBloom *);
    char pad_0[0x88];
    unsigned char m_88;
    char pad_89[0x2F];
    unsigned char m_B8;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XGeoScriptEvent_SetBloom {
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
    unsigned long m_20;
    char pad_24[0x74];
};
struct XItemHandler {
    long FindAnimator(unsigned long, EXItemAnimator *);
};
struct XItemHandler_Hero {
    void KillAbilityEffect(unsigned long);
    char pad_0[0x12B8];
    float m_12B8;
    float m_12BC;
    unsigned long m_12C0;
    unsigned char m_12C4;
};
extern "C" XFSEffects gFSEffects;
extern "C" XGeoFilesManager gGeoFileManager;
extern "C" EXItem *gpPlayerItem;
void XItemHandler_Hero::KillAbilityEffect(unsigned long a1) {
    XGeoScriptEvent_SetBloom l8;
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    EXGeoFile *v6;
    EXItemAnimator *v7;
    EXItemAnimator *v8;
    v1 = m_12C0;
    if (v1 != a1) {
        return;
    }
    m_12C4 = 0;
    m_12C0 = 0;
    v2 = 0;
    m_12B8 = 0.0f;
    v3 = 0;
    m_12BC = 0.0f;
    v4 = 0;
    v5 = 0;
    if (v1 != 0x46410003) {
        if (v1 == 0x4641000A) {
            goto L5;
        }
        goto L6;
    }
    v2 = 0x400025A;
    v3 = 0x40003F3;
    v4 = 0x1AF00349;
    v5 = 0x1AF0034A;
    goto L6;
L5:;
    l8.m_20 = v5;
    l8.m_14 = 128.0f;
    l8.m_18 = 128.0f;
    l8.m_1C = 128.0f;
    gFSEffects.SetTriggerBloom(&l8);
    gFSEffects.m_B8 = v5;
    gFSEffects.m_88 = v5;
L6:;
    if (v3) {
        v6 = (EXGeoFile *)gGeoFileManager.GetFile(0x107001B, 0);
        if (((XItemHandler *)this)->FindAnimator(v3, 0) == 0) {
            v7 = (EXItemAnimator *)new EXItemAnimator_Script;
            ((EXItemAnimator_Script *)v7)->Initialise(v6, v3);
            gpPlayerItem->AddAnimator(v7);
        }
    }
    if (v2) {
        v8 = (EXItemAnimator *)((XItemHandler *)this)->FindAnimator(v2, 0);
        if (v8) {
            gpPlayerItem->DeleteAnimator(v8);
        }
    }
    if (v4) {
        ((EXSoundTag *)((char *)this + 984))->Remove(v4, 1);
    }
    if (v5 == 0) {
        return;
    }
    ((EXSoundTag *)((char *)this + 984))->Remove(v5, 1);
}
