// @match IsLoaded__16XFileSectionList
// 0x8015E88C, 236 bytes: XFileSectionList::IsLoaded(void)
struct EXGeoFile;
struct EXGeoHeader;
struct S_i0;
struct S_i1;
struct S_v4;
struct XFileSectionList;
struct XGeoFilesManager;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long IsSectionLoaded(unsigned long, signed char) const;
};
struct S_i0 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
};
struct S_i1 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
};
struct S_v4 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XFileSectionList {
    long IsLoaded(void);
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct XGeoFilesManager {
    void GetSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XGeoFilesManager gGeoFileManager;
long XFileSectionList::IsLoaded(void) {
    long v1;
    unsigned long v3;
    S_v4 *v4;
    EXGeoHeader *v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = At(m_C, v1).m_0;
        if (v3) {
            v4 = (S_v4 *)EXGeoFile::GetGeoFile(v3);
            if (v4) {
                v5 = (EXGeoHeader *)v4->m_20;
                if (v5) {
                    v6 = At(m_C, v1).m_4;
                    if (v6 == 0) {
                        goto L14;
                    }
                    v7 = v5->IsSectionLoaded(v6, 1);
                    if (v7 == 3) {
                        goto L14;
                    }
                    if ((unsigned long)v7 > 3) {
                        if (v7 == 4) {
                            goto L13;
                        }
                        if ((unsigned long)v7 > 6) {
                            goto L14;
                        }
                    } else {
                        if (v7) {
                            goto L13;
                        }
                    }
                    v8 = (long)m_C;
                    gGeoFileManager.GetSubFile(At((S_i1 *)v8, v1).m_0, At((S_i1 *)v8, v1).m_4, 4);
                }
            }
L13:;
            return 0;
        }
L14:;
        v1 = v1 + 1;
    }
    return 1;
}
