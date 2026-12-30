// @match FailSafeLoadGeoFile__9EXGeoFileUlSc
// 0x801E9388, 84 bytes: EXGeoFile::FailSafeLoadGeoFile(unsigned long, signed char)
struct EXGeoFile;
struct EXGeoFile {
    static EXGeoFile *FailSafeLoadGeoFile(unsigned long, signed char);
    static unsigned char m_FailSafeLoadFiles;
    static long _GetGeoFile(unsigned long);
    void _LoadFile(signed char, unsigned long);
};
EXGeoFile *EXGeoFile::FailSafeLoadGeoFile(unsigned long a1, signed char a2) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::_GetGeoFile(a1);
    if (v1 != 0 && EXGeoFile::m_FailSafeLoadFiles != 0) {
        v1->_LoadFile(a2, 0);
    }
    return v1;
}
