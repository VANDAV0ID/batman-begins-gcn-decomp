// @match ReleaseMap__8XGameWndUl
// 0x80157D34, 148 bytes: XGameWnd::ReleaseMap(unsigned long)
struct EXGeoFile;
struct EXItemEnv;
struct S_v2;
struct XGameWnd;
struct XGeoFilesManager;
struct XItemEnv;
struct XLevelNetwork;
template <class T> inline T *Obj(T *p) { return p; }
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXItemEnv {
    long FindMap(EXGeoFile *, unsigned long);
    void RemoveMap(EXGeoFile *, unsigned long);
    long m_0[4];
};
struct S_v2 {
    char pad_0[0x340];
    unsigned long m_340;
};
struct XGameWnd {
    void ReleaseMap(unsigned long);
};
struct XGeoFilesManager {
    void ReleaseMap(signed char);
    long m_0[4];
};
struct XItemEnv {
    void FreeTriggers(signed char);
};
struct XLevelNetwork {
    void FreeMap(signed char);
    long m_0[4];
};
extern "C" EXItemEnv gTheItemEnv;
extern "C" XGeoFilesManager gGeoFileManager;
extern "C" XLevelNetwork gLevelNetwork;
void XGameWnd::ReleaseMap(unsigned long a1) {
    EXGeoFile *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a1);
    v2 = (S_v2 *)Obj(&gTheItemEnv)->FindMap(v1, 0x85000000);
    v3 = v2->m_340;
    gGeoFileManager.ReleaseMap((signed char)v3);
    v4 = v2->m_340;
    ((XItemEnv *)(char *)&gTheItemEnv)->FreeTriggers((signed char)v4);
    v5 = v2->m_340;
    gLevelNetwork.FreeMap((signed char)v5);
    Obj(&gTheItemEnv)->RemoveMap(v1, 0x85000000);
}
