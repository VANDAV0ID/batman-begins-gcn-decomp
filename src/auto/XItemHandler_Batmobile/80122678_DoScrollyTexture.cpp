// @match DoScrollyTexture__22XItemHandler_BatmobileSc
// 0x80122678, 232 bytes: XItemHandler_Batmobile::DoScrollyTexture(signed char)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct EXPlacementItem;
struct S_cRacingManager__gp_RacingManager;
struct S_v1;
struct S_v4;
struct XItemHandler_Batmobile;
struct XItemHandler_PhysicsCar;
struct cRacingManager;
struct EXBaseTexture {
    void SetScrollRate(float, float);
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
struct EXPlacementItem {
    long GetExtRenderInfo(void);
};
struct S_cRacingManager__gp_RacingManager {
    char pad_0[0x13D];
    unsigned char m_13D;
};
struct S_v1 {
    char pad_0[0x78];
    unsigned long m_78;
};
struct S_v4 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XItemHandler_Batmobile {
    void DoScrollyTexture(signed char);
    EXPlacementItem *m_0;
};
struct XItemHandler_PhysicsCar {
    float GetSpeedMPH(void);
};
struct cRacingManager {
    static S_cRacingManager__gp_RacingManager *gp_RacingManager;
};
void XItemHandler_Batmobile::DoScrollyTexture(signed char a1) {
    S_v1 *v1;
    float v2;
    long v3;
    S_v4 *v4;
    EXGeoHeader *v5;
    EXBaseTexture *v6;
    v1 = (S_v1 *)m_0->GetExtRenderInfo();
    if (v1) {
        v1->m_78 |= 0x10000000;
    }
    v2 = 1e+02f;
    if (((XItemHandler_PhysicsCar *)this)->GetSpeedMPH() > 0.001f && a1 == 0) {
        v2 = -6e+01f / ((XItemHandler_PhysicsCar *)this)->GetSpeedMPH();
    }
    v3 = 0x1020006;
    if (cRacingManager::gp_RacingManager->m_13D) {
        v3 = 0x102000E;
    }
    v4 = (S_v4 *)EXGeoFile::GetGeoFile(v3);
    if (v4 == 0) {
        return;
    }
    v5 = (EXGeoHeader *)v4->m_20;
    if (v5 == 0) {
        return;
    }
    v6 = (EXBaseTexture *)v5->Texture(0x60002D4);
    if (v6 == 0) {
        return;
    }
    v6->SetScrollRate(1e+02f, v2);
}
