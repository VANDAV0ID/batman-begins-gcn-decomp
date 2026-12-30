// @match DoForceDeload__23XTrigger_TR_ForceDeload
// 0x8018AD98, 276 bytes: XTrigger_TR_ForceDeload::DoForceDeload(void)
struct EXGeoFile;
struct S_v4;
struct S_v5;
struct XGeoFilesManager;
struct XTrigger_TR_ForceDeload;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v4 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v5 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
};
struct XTrigger_TR_ForceDeload {
    void DoForceDeload(void);
    char pad_0[0x80];
    unsigned long m_80;
    unsigned long m_84;
};
extern "C" char gGeoFileManager[];
void XTrigger_TR_ForceDeload::DoForceDeload(void) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    long v6;
    unsigned long v7;
    unsigned long v8;
    v1 = m_80;
    v2 = 0;
    if ((v1 & 0xFF000000) == 0x1000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = 1;
    if ((m_84 & 1) == 0) {
        v3 = 0;
    }
    if (v3) {
        ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(v2, 2);
        return;
    }
    v4 = (S_v4 *)EXGeoFile::GetGeoFile(v2);
    if (v4 == 0) {
        return;
    }
    if (v4->m_20 == 0) {
        return;
    }
    v5 = (S_v5 *)((char *)this + 136);
    v6 = 0;
    do {
        if ((unsigned long)v6 <= 11) {
            v7 = v5->m_0;
            v8 = 0;
            if ((v7 & 0xFFFF0000) != 0x8000000 || (unsigned short)v7 == 0) {
                goto L16;
            }
            v8 = v7;
        } else {
            v8 = 0;
        }
L16:;
        if (v8) {
            ((XGeoFilesManager *)gGeoFileManager)->ReleaseSubFile(v2, v8, 2);
        }
        v6 = v6 + 1;
        v5 = (S_v5 *)((char *)v5 + 4);
    } while (v6 <= 11);
}
