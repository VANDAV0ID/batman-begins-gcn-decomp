// @match GameBootLoad__12XStaticFiles
// 0x8016BE90, 204 bytes: XStaticFiles::GameBootLoad(void)
struct XMallocScope;
struct XStaticFiles;
struct XMallocScope {
    XMallocScope(unsigned long);
    ~XMallocScope(void);
    long m_0[2];
};
struct XStaticFiles {
    static void GameBootLoad(void);
    static void StandardGameBoot(unsigned long);
};
void XStaticFiles::GameBootLoad(void) {
    XMallocScope l8(6);
    XStaticFiles::StandardGameBoot(0x1090009);
    XStaticFiles::StandardGameBoot(0x1090008);
    XStaticFiles::StandardGameBoot(0x109000A);
    XStaticFiles::StandardGameBoot(0x18C0002);
    XStaticFiles::StandardGameBoot(0x109000F);
    XStaticFiles::StandardGameBoot(0x1090017);
    XStaticFiles::StandardGameBoot(0x109001B);
    XStaticFiles::StandardGameBoot(0x1070018);
    XStaticFiles::StandardGameBoot(0x107000C);
    XStaticFiles::StandardGameBoot(0x1080005);
    XStaticFiles::StandardGameBoot(0x1070019);
    XStaticFiles::StandardGameBoot(0x1050002);
    XStaticFiles::StandardGameBoot(0x1900000);
}
