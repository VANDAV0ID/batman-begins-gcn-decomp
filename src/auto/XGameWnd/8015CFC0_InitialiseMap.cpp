// @match InitialiseMap__8XGameWndUlSc
// 0x8015CFC0, 172 bytes: XGameWnd::InitialiseMap(unsigned long, signed char)
struct EXGeoFile;
struct EXGeoMap;
struct EXGeoTrigger;
struct EXHashCodeFile;
struct EXItemAnimator_Map;
struct EXItemEnv;
struct EXMapOn;
struct S_v3;
struct XGameWnd;
struct XGeoFilesManager;
struct XItemEnv;
struct XLevelNetwork;
struct XTrigger;
struct ex;
template <class T> inline T *Obj(T *p) { return p; }
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct EXItemEnv {
    long AddMap(EXGeoFile *, unsigned long, EXItemAnimator_Map *);
    long m_0[4];
};
struct S_v3 {
    char pad_0[0x340];
    unsigned long m_340;
};
struct XGameWnd {
    void InitialiseMap(unsigned long, signed char);
};
struct XGeoFilesManager {
    void InitMap(signed char);
    long m_0[4];
};
struct XItemEnv {
    void InitTriggers(EXItemAnimator_Map *, unsigned long (*)(XTrigger **, EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short));
    void InitLightFlares(void);
};
struct XLevelNetwork {
    void InitialiseMap(signed char);
    long m_0[4];
};
struct ex {
    static void EXDebugBreak(void);
};
extern "C" unsigned long gCurrentMap_GeoHash;
extern "C" EXItemEnv gTheItemEnv;
extern "C" XLevelNetwork gLevelNetwork;
extern "C" XGeoFilesManager gGeoFileManager;
void BatmanTriggerInit(XTrigger **, EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
void XGameWnd::InitialiseMap(unsigned long a1, signed char a2) {
    EXGeoFile *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    v1 = (EXGeoFile *)EXGeoFile::LoadGeoFile(a1, 0, 0);
    if (v1 == 0) {
        v2 = gCurrentMap_GeoHash;
        EXHashCodeFile::Debug_HashCodeName(v2);
        ex::EXDebugBreak();
    }
    v3 = (S_v3 *)Obj(&gTheItemEnv)->AddMap(v1, 0x85000000, 0);
    v4 = v3->m_340;
    gLevelNetwork.InitialiseMap((signed char)v4);
    ((XItemEnv *)(char *)&gTheItemEnv)->InitTriggers((EXItemAnimator_Map *)v3, (unsigned long (*)(XTrigger **, EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short))(char *)BatmanTriggerInit);
    v5 = v3->m_340;
    gGeoFileManager.InitMap((signed char)v5);
    ((XItemEnv *)(char *)&gTheItemEnv)->InitLightFlares();
}
