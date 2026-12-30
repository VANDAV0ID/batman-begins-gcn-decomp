// @match _._11XEnemyAIBat
// 0x80045650, 100 bytes: XEnemyAIBat::~XEnemyAIBat(void)
struct XEnemyAIBat;
struct XEnemyAIWeapon;
struct XGeoFilesManager;
struct XGeoFilesManager {
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XEnemyAIWeapon {
    ~XEnemyAIWeapon(void);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAIBat : XEnemyAIWeapon {
    ~XEnemyAIBat(void);
    virtual void vf_00C(void);
};
extern "C" XGeoFilesManager gGeoFileManager;
XEnemyAIBat::~XEnemyAIBat(void) {
    gGeoFileManager.ReleaseSubFile(0x18C0002, 0x8000063, 0);
}
