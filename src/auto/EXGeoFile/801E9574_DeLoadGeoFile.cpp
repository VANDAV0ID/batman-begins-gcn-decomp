// @match DeLoadGeoFile__9EXGeoFileP9EXGeoFileSc
// 0x801E9574, 32 bytes: EXGeoFile::DeLoadGeoFile(EXGeoFile *, signed char)
struct EXGeoFile;
struct EXGeoFile {
    static void DeLoadGeoFile(EXGeoFile *, signed char);
    void _DeLoadFile(signed char);
};
void EXGeoFile::DeLoadGeoFile(EXGeoFile *a1, signed char a2) {
    a1->_DeLoadFile(a2);
}
