// @match XGetGeoFile__FUl
// 0x8015E5E0, 56 bytes: XGetGeoFile(unsigned long)
struct EXGeoFile;
struct S_v1;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
S_v1 *XGetGeoFile(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1);
    if (v1 != 0 && v1->m_20 != 0) {
        return v1;
    }
    return 0;
}
