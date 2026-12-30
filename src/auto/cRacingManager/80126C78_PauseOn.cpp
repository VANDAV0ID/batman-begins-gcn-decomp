// @match PauseOn__14cRacingManager
// 0x80126C78, 288 bytes: cRacingManager::PauseOn(void)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct EXItemHandler;
struct S_v1;
struct S_v10;
struct S_v2;
struct S_v3;
struct S_v7;
struct cRacingManager;
struct EXBaseTexture {
    void StopScroll(void);
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
struct EXItemHandler {
    static char classEXItemHandler[];
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v10 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct cRacingManager {
    void PauseOn(void);
    char pad_0[0x13D];
    unsigned char m_13D;
    char pad_13E[0x14];
    unsigned char m_152;
};
extern "C" unsigned long gpRacingItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void cRacingManager::PauseOn(void) {
    S_v1 *v1;
    unsigned long v5;
    long v6;
    S_v7 *v7;
    EXGeoHeader *v8;
    EXBaseTexture *v9;
    S_v10 *v10;
    EXGeoHeader *v11;
    EXBaseTexture *v12;
    m_152 = 1;
    v1 = (S_v1 *)gpRacingItem;
    if (v1 == 0) {
        return;
    }
    v5 = (long)KindPtr_14C<char, S_v2>(v1, (char *)EXItemHandler::classEXItemHandler);
    if (v5 == 0) {
        return;
    }
    v6 = 0x1020006;
    if (m_13D) {
        v6 = 0x102000E;
    }
    v7 = (S_v7 *)EXGeoFile::GetGeoFile(v6);
    if (v7) {
        v8 = (EXGeoHeader *)v7->m_20;
        if (v8) {
            v9 = (EXBaseTexture *)v8->Texture(0x60002D4);
            if (v9) {
                v9->StopScroll();
            }
        }
    }
    v10 = (S_v10 *)EXGeoFile::GetGeoFile(0x107001C);
    if (v10 == 0) {
        return;
    }
    v11 = (EXGeoHeader *)v10->m_20;
    if (v11 == 0) {
        return;
    }
    v12 = (EXBaseTexture *)v11->Texture(0x600033E);
    if (v12 == 0) {
        return;
    }
    v12->StopScroll();
}
