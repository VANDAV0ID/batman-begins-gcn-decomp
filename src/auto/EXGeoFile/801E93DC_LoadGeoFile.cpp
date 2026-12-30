// @match LoadGeoFile__9EXGeoFileUlScUl
// 0x801E93DC, 76 bytes: EXGeoFile::LoadGeoFile(unsigned long, signed char, unsigned long)
struct EXGeoFile;
struct EXGeoFile {
    static EXGeoFile *LoadGeoFile(unsigned long, signed char, unsigned long);
    static long _GetGeoFile(unsigned long);
    void _LoadFile(signed char, unsigned long);
};
EXGeoFile *EXGeoFile::LoadGeoFile(unsigned long a1, signed char a2, unsigned long a3) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::_GetGeoFile(a1);
    if (v1) {
        v1->_LoadFile(a2, a3);
    }
    return v1;
}
