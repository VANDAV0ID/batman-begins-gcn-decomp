// @match AttachScriptAnimator__18XItemHandler_EnemyUlUlUlP8EXMatrix
// 0x8002B318, 352 bytes: XItemHandler_Enemy::AttachScriptAnimator(unsigned long, unsigned long, unsigned long, EXMatrix *)
struct EXDatumTemp;
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXMatrix;
struct S_l8;
struct S_v1;
struct S_v5;
struct XGeoFilesManager;
struct XItemAnimator_Script;
struct XItemHandler_Enemy;
struct EXItem_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *);
};
struct EXItem : EXItem_base {
    long GetAnimator(unsigned long) const;
    void AddAnimator(EXItemAnimator *);
    unsigned long m_1C;
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual ~EXItemAnimator_base(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long Initialise(EXGeoFile *, unsigned long);
};
struct EXItemAnimator : EXItemAnimator_base {
    char pad_1C[0x64];
    unsigned char m_80;
    char pad_81[0x7];
    EXMatrix *m_88;
};
struct S_l8 {
    long m_0[12];
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x18];
    unsigned long m_20;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItemAnimator_Script {
    XItemAnimator_Script(void);
    long m_0[104];
};
struct XItemHandler_Enemy {
    EXItemAnimator *AttachScriptAnimator(unsigned long, unsigned long, unsigned long, EXMatrix *);
    EXItem *m_0;
};
extern "C" XGeoFilesManager gGeoFileManager;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator *XItemHandler_Enemy::AttachScriptAnimator(unsigned long a1, unsigned long a2, unsigned long a3, EXMatrix *a4) {
    S_l8 l8;
    S_v1 *v1;
    EXItemAnimator *v2;
    EXGeoFile *v3;
    EXItem *v4;
    S_v5 *v5;
    v1 = (S_v1 *)m_0->GetAnimator(a1);
    if (v1) {
        goto L3;
        do {
            if (v1->m_20 == a1) {
                goto L17;
            }
L3:;
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    v2 = (EXItemAnimator *)new XItemAnimator_Script;
    if (v2) {
        if (a2) {
            v3 = (EXGeoFile *)gGeoFileManager.GetFile(a2, 0);
        } else {
            v3 = (EXGeoFile *)m_0->m_1C;
        }
        if (v2->Initialise(v3, a1)) {
            m_0->AddAnimator(v2);
            if (a3) {
                v4 = m_0;
                v5 = (S_v5 *)v4->GetAnimatorDatum(a3, *(EXDatumTemp *)&l8, 0, 0);
                if (v5 == 0) {
                    goto L17;
                }
                v2->m_80 |= 9;
                v2->m_88 = (EXMatrix *)v5->m_C;
            }
            if (a4) {
                v2->m_88 = a4;
                v2->m_80 |= 5;
            }
            return v2;
        }
        delete v2;
    }
L17:;
    return 0;
}
