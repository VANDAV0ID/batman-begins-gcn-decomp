// @match _._11XEnemyAIGun
// 0x80046040, 144 bytes: XEnemyAIGun::~XEnemyAIGun(void)
struct EXItem;
struct EXItemAnimator;
struct S_XEnemyAIGun_14;
struct XEnemyAIGun;
struct XEnemyAIWeapon;
struct XGeoFilesManager;
struct EXItem {
    long GetAnimator(unsigned long) const;
    void DeleteAnimator(EXItemAnimator *);
};
struct S_XEnemyAIGun_14 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XEnemyAIWeapon {
    ~XEnemyAIWeapon(void);
    char pad_0[0x14];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x588];
    virtual void vf_008(void);
};
struct XEnemyAIGun : XEnemyAIWeapon {
    ~XEnemyAIGun(void);
    virtual void vf_00C(void);
    char pad_5A4[0x48];
    unsigned long m_5EC;
};
extern "C" XGeoFilesManager gGeoFileManager;
XEnemyAIGun::~XEnemyAIGun(void) {
    EXItem *v1;
    EXItemAnimator *v2;
    v1 = (EXItem *)m_14->m_0;
    if (v1) {
        v2 = (EXItemAnimator *)v1->GetAnimator(m_5EC);
        if (v2) {
            v1->DeleteAnimator(v2);
        }
    }
    gGeoFileManager.ReleaseSubFile(0x18C0002, 0x8000062, 0);
}
