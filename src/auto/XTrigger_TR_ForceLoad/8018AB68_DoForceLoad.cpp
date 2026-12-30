// @match DoForceLoad__21XTrigger_TR_ForceLoad
// 0x8018AB68, 368 bytes: XTrigger_TR_ForceLoad::DoForceLoad(void)
struct EXGeoFile;
struct S_v5;
struct S_v8;
struct XGeoFilesManager;
struct XTrigger_TR_ForceLoad;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v5 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v8 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    void GetFile(unsigned long, unsigned long);
    long GetSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XTrigger_TR_ForceLoad {
    long DoForceLoad(void);
    char pad_0[0x80];
    unsigned long m_80;
    unsigned long m_84;
    unsigned long m_88[12];
};
extern "C" XGeoFilesManager gGeoFileManager;
long XTrigger_TR_ForceLoad::DoForceLoad(void) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    long v6;
    long v7;
    unsigned long v9;
    unsigned long v10;
    v1 = 1;
    if ((m_84 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 1;
    }
    v2 = m_80;
    v3 = 1;
    v4 = 0;
    if ((v2 & 0xFF000000) == 0x1000000 && (unsigned short)v2 != 0) {
        v4 = v2;
    }
    if (v4) {
        v5 = (S_v5 *)EXGeoFile::GetGeoFile(v4);
        if (v5 == 0 || v5->m_20 == 0) {
            v6 = 1;
            if ((m_84 & 0x40000000) == 0) {
                v6 = 0;
            }
            if (v6 == 0) {
                gGeoFileManager.GetFile(v4, 2);
                m_84 |= 0x40000000;
            }
            v3 = 0;
        } else {
            v7 = 0;
            while (v7 <= 11) {
                if ((unsigned long)v7 <= 11) {
                    v9 = m_88[v7];
                    v10 = 0;
                    if ((v9 & 0xFFFF0000) != 0x8000000 || (unsigned short)v9 == 0) {
                        goto L21;
                    }
                    v10 = v9;
                } else {
                    v10 = 0;
                }
L21:;
                if (v10 != 0 && gGeoFileManager.GetSubFile(v4, v10, 2) == 0) {
                    v3 = 0;
                }
                v7 = v7 + 1;
            }
        }
    }
    if (v3) {
        m_84 |= 0x80000000;
    }
    return v3;
}
