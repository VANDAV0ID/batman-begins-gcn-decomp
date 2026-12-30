// @match Active_DoUpdate__19XTrigger_TR_LoadMap
// 0x80189CF4, 484 bytes: XTrigger_TR_LoadMap::Active_DoUpdate(void)
struct EXGeoFile;
struct EXItemEnv;
struct XGameWnd;
struct XLevelData;
struct XTrigger;
struct XTrigger_TR_LoadMap;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXItemEnv {
    long FindMap(EXGeoFile *, unsigned long);
};
struct XGameWnd {
    void InitialiseMap(unsigned long, signed char);
    void ChangeMapSoundBank(unsigned long);
};
struct XLevelData {
    static unsigned long m_CurLvlID;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_LoadMap {
    long Active_DoUpdate(void);
    char pad_0[0x80];
    unsigned long m_80;
    unsigned long m_84;
};
long XGetGeoFile(unsigned long);
extern "C" unsigned long gpGameWnd;
extern "C" char gTheItemEnv[];
long XTrigger_TR_LoadMap::Active_DoUpdate(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    unsigned long v9;
    EXGeoFile *v10;
    unsigned long v11;
    XGameWnd *v12;
    unsigned long v13;
    long v14;
    unsigned long v15;
    XGameWnd *v16;
    unsigned long v17;
    v1 = 1;
    v2 = m_84;
    if ((v2 & 0x10000) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        v3 = m_80;
        v4 = 0;
        if ((v3 & 0xFF000000) == 0x1000000 && (unsigned short)v3 != 0) {
            v4 = v3;
        }
        if (XGetGeoFile(v4) == 0) {
            v5 = m_80;
            v6 = 0;
            if ((v5 & 0xFF000000) == 0x1000000 && (unsigned short)v5 != 0) {
                v6 = v5;
            }
            EXGeoFile::LoadGeoFile(v6, 1, 0);
        }
        m_84 |= 0x10000;
    } else {
        v7 = 1;
        if ((v2 & 0x20000) == 0) {
            v7 = 0;
        }
        if (v7 == 0) {
            v8 = m_80;
            v9 = 0;
            if ((v8 & 0xFF000000) == 0x1000000 && (unsigned short)v8 != 0) {
                v9 = v8;
            }
            v10 = (EXGeoFile *)XGetGeoFile(v9);
            if (v10 == 0) {
                goto L33;
            }
            XLevelData::m_CurLvlID = -1;
            if (((EXItemEnv *)gTheItemEnv)->FindMap(v10, 0x85000000) == 0) {
                v11 = m_80;
                v12 = (XGameWnd *)gpGameWnd;
                v13 = 0;
                if ((v11 & 0xFF000000) == 0x1000000 && (unsigned short)v11 != 0) {
                    v13 = v11;
                }
                v12->InitialiseMap(v13, 0);
                v14 = 1;
                if ((m_84 & 1) == 0) {
                    v14 = 0;
                }
                if (v14 == 0) {
                    v15 = m_80;
                    v16 = (XGameWnd *)gpGameWnd;
                    v17 = 0;
                    if ((v15 & 0xFF000000) == 0x1000000 && (unsigned short)v15 != 0) {
                        v17 = v15;
                    }
                    v16->ChangeMapSoundBank(v17);
                }
            }
            m_84 |= 0x20000;
        } else {
            if (((XTrigger *)this)->CheckDistance(0) == 0) {
                m_84 &= 0xFFFCFFFF;
                return 1;
            }
        }
    }
L33:;
    return 2;
}
