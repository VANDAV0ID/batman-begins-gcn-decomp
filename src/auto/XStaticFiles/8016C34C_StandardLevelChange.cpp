// @match StandardLevelChange__12XStaticFilesScUlScSc
// 0x8016C34C, 164 bytes: XStaticFiles::StandardLevelChange(signed char, unsigned long, signed char, signed char)
struct EXGeoFile;
struct XStaticFiles;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
    static void DeLoadGeoFile(EXGeoFile *, signed char);
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XStaticFiles {
    static void StandardLevelChange(signed char, unsigned long, signed char, signed char);
    static void DeloadAllSubfileForFile(EXGeoFile *);
};
void XStaticFiles::StandardLevelChange(signed char a1, unsigned long a2, signed char a3, signed char a4) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a2);
    if (a1) {
        if (v1) {
            if (a3) {
                goto L7;
            }
            EXGeoFile::DeLoadGeoFile(v1, 1);
            return;
        }
        if (a3 == 0) {
            return;
        }
        EXGeoFile::LoadGeoFile(a2, 1, 0);
        return;
    }
    if (v1) {
L7:;
        if (a4 == 0) {
            return;
        }
        XStaticFiles::DeloadAllSubfileForFile(v1);
        return;
    }
    EXGeoFile::LoadGeoFile(a2, 1, 0);
}
