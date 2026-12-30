// @match DeLoadGeoFile__9EXGeoFileUlSc
// 0x801E9530, 68 bytes: EXGeoFile::DeLoadGeoFile(unsigned long, signed char)
struct EXGeoFile;
struct EXGeoFile {
    static long DeLoadGeoFile(unsigned long, signed char);
    static long GetGeoFile(unsigned long);
    long _DeLoadFile(signed char);
};
long EXGeoFile::DeLoadGeoFile(unsigned long a1, signed char a2) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        return 0;
    }
    return v1->_DeLoadFile(a2);
}
