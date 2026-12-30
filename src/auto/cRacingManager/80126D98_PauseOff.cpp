// @match PauseOff__14cRacingManager
// 0x80126D98, 172 bytes: cRacingManager::PauseOff(void)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct S_v2;
struct S_v5;
struct cRacingManager;
struct EXBaseTexture {
    void ResetScrollRate(void);
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v5 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct cRacingManager {
    void PauseOff(void);
    char pad_0[0x13D];
    unsigned char m_13D;
    char pad_13E[0x14];
    unsigned char m_152;
};
void cRacingManager::PauseOff(void) {
    long v1;
    S_v2 *v2;
    EXGeoHeader *v3;
    EXBaseTexture *v4;
    S_v5 *v5;
    EXGeoHeader *v6;
    EXBaseTexture *v7;
    m_152 = 0;
    v1 = 0x1020006;
    if (m_13D) {
        v1 = 0x102000E;
    }
    v2 = (S_v2 *)EXGeoFile::GetGeoFile(v1);
    if (v2) {
        v3 = (EXGeoHeader *)v2->m_20;
        if (v3) {
            v4 = (EXBaseTexture *)v3->Texture(0x60002D4);
            if (v4) {
                v4->ResetScrollRate();
            }
        }
    }
    v5 = (S_v5 *)EXGeoFile::GetGeoFile(0x107001C);
    if (v5 == 0) {
        return;
    }
    v6 = (EXGeoHeader *)v5->m_20;
    if (v6 == 0) {
        return;
    }
    v7 = (EXBaseTexture *)v6->Texture(0x600033E);
    if (v7 == 0) {
        return;
    }
    v7->ResetScrollRate();
}
