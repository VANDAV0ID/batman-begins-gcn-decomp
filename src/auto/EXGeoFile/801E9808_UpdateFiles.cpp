// @match UpdateFiles__9EXGeoFileSc
// 0x801E9808, 244 bytes: EXGeoFile::UpdateFiles(signed char)
struct EXGeoFile;
struct EXGeoFileLoadedList;
struct EXGeoHeader;
struct S_i0;
struct S_v6;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct EXGeoFile {
    static void UpdateFiles(signed char);
    void Update(signed char);
    char pad_0[0x14];
    unsigned char m_14;
};
struct EXGeoHeader {
    static unsigned char ms_CompactUpdate;
    void UpdateExternalReferenceObjects(void) const;
};
struct S_i0 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v6 {
    char pad_0[0x15];
    unsigned char m_15;
    char pad_16[0xA];
    unsigned long m_20;
};
extern "C" EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &> lbl_803A940C;
void EXGeoFile::UpdateFiles(signed char a1) {
    long v1;
    EXGeoFile *v3;
    long v4;
    long v5;
    S_v6 *v6;
    EXGeoHeader *v7;
    EXGeoHeader::ms_CompactUpdate = a1;
    v1 = lbl_803A940C.m_8 + -1;
    while (v1 >= 0) {
        v3 = (EXGeoFile *)At(lbl_803A940C.m_C, v1).m_4;
        if (v3->m_14 == 0) {
            lbl_803A940C.RemoveAt(v1, 1);
        } else {
            v3->Update(a1);
        }
        v1 = v1 + -1;
    }
    EXGeoHeader::ms_CompactUpdate = 0;
    if (a1 == 0) {
        return;
    }
    v4 = lbl_803A940C.m_8 + -1;
    if (v4 < 0) {
        return;
    }
    v5 = v4 << 3;
    do {
        v6 = (S_v6 *)*(unsigned long *)((char *)lbl_803A940C.m_C + v5 + 4);
        if ((v6->m_15 & 2)) {
            if (v6) {
                v7 = (EXGeoHeader *)v6->m_20;
            } else {
                v7 = 0;
            }
            if (v7) {
                v7->UpdateExternalReferenceObjects();
            }
        }
        v5 = v5 + -8;
        v4 = v4 + -1;
    } while (v4 >= 0);
}
