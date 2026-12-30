// @match StartAsyncFiles__14XRigidBodyData
// 0x80079154, 48 bytes: XRigidBodyData::StartAsyncFiles(void)
struct EXGeoFile;
struct XRigidBodyData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XRigidBodyData {
    static void StartAsyncFiles(void);
};
void XRigidBodyData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090014, 1, 0);
}
