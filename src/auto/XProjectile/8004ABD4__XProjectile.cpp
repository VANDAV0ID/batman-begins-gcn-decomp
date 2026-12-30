// @match _._11XProjectile
// 0x8004ABD4, 124 bytes: XProjectile::~XProjectile(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct XGeoFilesManager;
struct XItemHandler;
struct XProjectile;
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItemHandler {
    ~XItemHandler(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XProjectile : XItemHandler {
    ~XProjectile(void);
    virtual void vf_00C(void);
};
extern "C" XGeoFilesManager gGeoFileManager;
XProjectile::~XProjectile(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (S_v2 *)v1->m_1C;
        if (v2) {
            v3 = (S_v3 *)v2->m_20;
            if (v3) {
                gGeoFileManager.ReleaseFile(v3->m_4, 0);
            }
        }
    }
}
