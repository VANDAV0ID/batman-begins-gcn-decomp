// @match ChangeLevel__8XGameWndUl
// 0x80155E10, 548 bytes: XGameWnd::ChangeLevel(unsigned long)
struct EXBaseDisplay;
struct EXBaseSoundManager;
struct EXFileSys;
struct EXGeoFile;
struct EXHashCodeFile;
struct EXMemHeap;
struct EXODList;
struct EXODListItem;
struct EXStateSaver;
struct EXString;
struct S_EXFileSys__m_pFileSys;
struct S_l24;
struct S_l32;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v7;
struct S_v9;
struct XApp;
struct XGameWnd;
struct XLevelData;
struct XPIPGameWnd;
struct XStaticFiles;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SfxRemoveAll(signed char);
};
struct EXFileSys {
    static S_EXFileSys__m_pFileSys *m_pFileSys;
};
struct EXGeoFile {
    static char classEXGeoFile[];
    static long DeLoadGeoFile(unsigned long, signed char);
};
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct EXMemHeap {
    static void CompactHeaps(unsigned long);
};
struct EXODList {
    void AddHead(EXODListItem *, void *);
    long RemoveHead(void);
};
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    void Save(EXString &, unsigned long);
    ~EXStateSaver(void);
    long m_0[4];
};
struct EXString {
    EXString(const EXString &v) { *(long *)this = *(long *)&v; IncRefCount(); }
    ~EXString() { DeallocMem(); }
    void IncRefCount(void);
    EXString &operator=(EXString &);
    EXString(char *);
    void DeallocMem(void);
};
struct S_EXFileSys__m_pFileSys {
    char pad_0[0x18];
    unsigned long m_18;
};
struct S_l24 {
    long m_0[2];
};
struct S_l32 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v2_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    virtual long vf_008(void);
};
struct S_v4 : S_v4_base {
    unsigned long m_20;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v9 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XApp {
    void DebugStatsInfo(char *);
    long m_0[4];
};
struct XGameWnd {
    long ChangeLevel(unsigned long);
    void ReleaseLevel(void);
    char pad_0[0x73A];
    unsigned char m_73A;
};
struct XLevelData {
    static unsigned long m_CurLvlID;
};
struct XPIPGameWnd {
    void CloseWindow(void);
};
struct XStaticFiles {
    static void GameLoadStart(unsigned long);
    static long IsFileStaticFile(unsigned long);
};
extern "C" unsigned long gpPIPGameWnd;
void *_EXAlloc(unsigned int, unsigned long);
void EXFree(void *);
extern "C" unsigned long gCurrentMap_GeoHash;
extern "C" XApp theApp;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XGameWnd::ChangeLevel(unsigned long a1) {
    S_l32 l32;
    XPIPGameWnd *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v7 *v7;
    unsigned long v8;
    S_v9 *v9;
    if ((a1 & 0x7F000000) == 0x1000000) {
        if (m_73A) {
            EXBaseSoundManager::m_pSoundManager->SfxRemoveAll(1);
        }
        v1 = (XPIPGameWnd *)gpPIPGameWnd;
        if (v1) {
            v1->CloseWindow();
        }
        v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
        v2->vf_044();
        v3 = (S_v3 *)EXBaseDisplay::m_pDisplay;
        v3->vf_040();
        ReleaseLevel();
        l32.m_0 = 0;
        l32.m_4 = 0;
        v4 = (S_v4 *)EXFileSys::m_pFileSys->m_18;
        if (v4 == 0) {
            goto L22;
        }
        do {
            if (IsKind(v4, (char *)EXGeoFile::classEXGeoFile)) {
                if (v4) {
                    v7 = (S_v7 *)v4->m_20;
                } else {
                    v7 = 0;
                }
                if (v7) {
                    v8 = v7->m_4;
                    if (v8 != 0x1080001 && XStaticFiles::IsFileStaticFile(v8) == 0) {
                        EXHashCodeFile::Debug_HashCodeName(v7->m_4);
                        ((EXODList *)&l32)->AddHead((EXODListItem *)_EXAlloc(12, 0), (void *)v7->m_4);
                    }
                }
            }
            v4 = (S_v4 *)v4->m_4;
        } while (v4);
        goto L22;
        do {
            EXGeoFile::DeLoadGeoFile(v9->m_8, 1);
            EXFree((void *)((EXODList *)&l32)->RemoveHead());
L22:;
            v9 = (S_v9 *)l32.m_0;
        } while (v9);
        XLevelData::m_CurLvlID = -1;
        gCurrentMap_GeoHash = a1;
        XStaticFiles::GameLoadStart(a1);
        EXStateSaver l8(EXString("InitialLevel"));
        l8.Save(EXString("GCLevel"), gCurrentMap_GeoHash);
        EXMemHeap::CompactHeaps(0);
        theApp.DebugStatsInfo("Change Level Compact");
        return 1;
    }
    return 0;
}
