// @match Suspend_DoUpdate__22XTrigger_TR_ReleaseMap
// 0x80189ED8, 248 bytes: XTrigger_TR_ReleaseMap::Suspend_DoUpdate(void)
struct EXGeoFile;
struct EXItemEnv;
struct XGameWnd;
struct XTrigger;
struct XTrigger_TR_ReleaseMap;
struct EXGeoFile {
    static void DeLoadGeoFile(EXGeoFile *, signed char);
};
struct EXItemEnv {
    long FindMap(EXGeoFile *, unsigned long);
};
struct XGameWnd {
    void ReleaseMap(unsigned long);
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ReleaseMap {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x18];
    unsigned long m_80;
};
long XGetGeoFile(unsigned long);
extern "C" unsigned long gpGameWnd;
extern "C" char gTheItemEnv[];
long XTrigger_TR_ReleaseMap::Suspend_DoUpdate(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    EXGeoFile *v4;
    unsigned long v5;
    XGameWnd *v6;
    unsigned long v7;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    if (((XTrigger *)this)->CheckDistance(0)) {
        v2 = m_80;
        v3 = 0;
        if ((v2 & 0xFF000000) == 0x1000000 && (unsigned short)v2 != 0) {
            v3 = v2;
        }
        v4 = (EXGeoFile *)XGetGeoFile(v3);
        if (v4 != 0 && ((EXItemEnv *)gTheItemEnv)->FindMap(v4, 0x85000000) != 0) {
            v5 = m_80;
            v6 = (XGameWnd *)gpGameWnd;
            v7 = 0;
            if ((v5 & 0xFF000000) == 0x1000000 && (unsigned short)v5 != 0) {
                v7 = v5;
            }
            v6->ReleaseMap(v7);
            EXGeoFile::DeLoadGeoFile(v4, 0);
        }
        return 2;
    }
    return 3;
}
