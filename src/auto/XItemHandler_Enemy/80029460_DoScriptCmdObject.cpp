// @match DoScriptCmdObject__18XItemHandler_EnemyP17GEOSCRIPT_BASECMDP14EXItemAnimator
// 0x80029460, 648 bytes: XItemHandler_Enemy::DoScriptCmdObject(GEOSCRIPT_BASECMD *, EXItemAnimator *)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_Entity;
struct EXItemAnimator_Sound;
struct GEOSCRIPT_BASECMD;
struct S_XItemHandler_Enemy_0;
struct S_XItemHandler_Enemy_3E0;
struct S_XItemHandler_Enemy_3E0_0;
struct S_at1;
struct S_at2;
struct XGeoFilesManager;
struct XItemAnimator_Particle;
struct XItemAnimator_Script;
struct XItemHandler_Enemy;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItem {
    long GetAnimator(unsigned long) const;
    void DeleteAnimator(EXItemAnimator *);
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long Initialise(EXGeoFile *, unsigned long);
};
struct EXItemAnimator : EXItemAnimator_base {
    static long CreateFrom(EXGeoFile *, unsigned long);
    void AddAnimator(EXItemAnimator *);
    EXGeoFile *m_1C;
    unsigned long m_20;
};
struct EXItemAnimator_Entity {
    EXItemAnimator_Entity(void);
    long m_0[80];
};
struct EXItemAnimator_Sound_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void DoUpdate(void);
};
struct EXItemAnimator_Sound : EXItemAnimator_Sound_base {
    void SetSoundDetails(float, float, long, unsigned long, unsigned long);
};
struct GEOSCRIPT_BASECMD {
    unsigned char m_0;
    char pad_1[0x5];
    unsigned short m_6;
    char pad_8[0x8];
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x8];
    unsigned long m_20;
};
struct S_XItemHandler_Enemy_0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_XItemHandler_Enemy_3E0 {
    S_XItemHandler_Enemy_3E0_0 *m_0;
};
struct S_XItemHandler_Enemy_3E0_0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_at1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_at2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItemAnimator_Particle {
    XItemAnimator_Particle(void);
    void SetLifetime(unsigned long);
    long m_0[74];
};
struct XItemAnimator_Script_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long Initialise(EXGeoFile *, unsigned long);
};
struct XItemAnimator_Script : XItemAnimator_Script_base {
    XItemAnimator_Script(void);
    char pad_1C[0x17C];
    unsigned long m_198;
    char pad_19C[0x4];
};
struct XItemHandler_Enemy {
    long DoScriptCmdObject(GEOSCRIPT_BASECMD *, EXItemAnimator *);
    S_XItemHandler_Enemy_0 *m_0;
    char pad_4[0x3DC];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
extern "C" XGeoFilesManager gGeoFileManager;
long XItemHandler_Enemy::DoScriptCmdObject(GEOSCRIPT_BASECMD *a1, EXItemAnimator *a2) {
    EXItemAnimator *v1;
    EXGeoFile *v2;
    EXItemAnimator *v3;
    EXGeoFile *v4;
    unsigned long v5;
    EXItemAnimator_Sound *v6;
    switch (a1->m_0) {
    case 4:
        v1 = (EXItemAnimator *)new XItemAnimator_Script;
        if (a1->m_10 != -1) {
            v2 = (EXGeoFile *)gGeoFileManager.GetFile(a1->m_10, 0);
        } else {
            v2 = (EXGeoFile *)m_0->m_1C;
        }
        if (v1 == 0) {
            break;
        }
        v3 = (EXItemAnimator *)((EXItem *)m_0)->GetAnimator(a1->m_14);
        if (v3) {
            ((EXItem *)m_0)->DeleteAnimator(v3);
        }
        if (((XItemAnimator_Script *)v1)->Initialise(v2, a1->m_14) == 0) {
            goto L29;
        }
        ((XItemAnimator_Script *)v1)->m_198 = a2->m_20;
        ((EXItem *)m_0)->AddAnimator(v1);
        break;
    case 6:
        if (a1->m_10 != -1) {
            v4 = (EXGeoFile *)gGeoFileManager.GetFile(a1->m_10, 0);
        } else {
            v4 = (EXGeoFile *)m_0->m_1C;
        }
        if (v4 == 0) {
            v4 = (EXGeoFile *)m_3E0->m_0->m_1C;
        }
        v1 = (EXItemAnimator *)new XItemAnimator_Particle;
        if (v1 == 0) {
            break;
        }
        if (v1->Initialise(v4, a1->m_14) == 0) {
            goto L29;
        }
        ((XItemAnimator_Particle *)v1)->SetLifetime(a1->m_6);
        ((EXItem *)m_3E0->m_0)->AddAnimator(v1);
        break;
    case 3:
        v1 = (EXItemAnimator *)new EXItemAnimator_Entity;
        if (a1->m_10 != -1) {
            v5 = gGeoFileManager.GetFile(a1->m_10, 0);
        } else {
            v5 = m_0->m_1C;
        }
        if (v1 == 0) {
            break;
        }
        if (((long (*)(char *, long, long))(*(S_at1 * *)((char *)v1 + 24))->m_20)((char *)v1, v5, a1->m_14)) {
            ((EXItem *)m_0)->AddAnimator(v1);
            break;
        }
L29:;
        ((void (*)(char *, long))(*(S_at2 * *)((char *)v1 + 24))->m_8)((char *)v1, 3);
        break;
    case 5:
        v6 = (EXItemAnimator_Sound *)EXItemAnimator::CreateFrom(a2->m_1C, a1->m_20);
        if (v6 == 0) {
            break;
        }
        v6->SetSoundDetails(0.0f, 0.0f, *(unsigned char *)((char *)a1 + 21), a1->m_10, 0);
        a2->AddAnimator((EXItemAnimator *)v6);
        v6->DoUpdate();
    }
    return 0;
}
