// @match _._13XEnemyAIKnife
// 0x800509C8, 100 bytes: XEnemyAIKnife::~XEnemyAIKnife(void)
struct XEnemyAIKnife;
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
struct XEnemyAIKnife : XEnemyAIWeapon {
    ~XEnemyAIKnife(void);
    virtual void vf_00C(void);
};
extern "C" XGeoFilesManager gGeoFileManager;
XEnemyAIKnife::~XEnemyAIKnife(void) {
    gGeoFileManager.ReleaseSubFile(0x18C0002, 0x8000061, 0);
}
