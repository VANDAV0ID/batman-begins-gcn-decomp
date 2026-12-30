// @match GameCloseDeload__12XStaticFiles
// 0x8016BF5C, 204 bytes: XStaticFiles::GameCloseDeload(void)
struct XMallocScope;
struct XStaticFiles;
struct XMallocScope {
    XMallocScope(unsigned long);
    ~XMallocScope(void);
    long m_0[2];
};
struct XStaticFiles {
    static void GameCloseDeload(void);
    static void StandardCloseDeload(unsigned long);
};
void XStaticFiles::GameCloseDeload(void) {
    XMallocScope l8(6);
    XStaticFiles::StandardCloseDeload(0x1090009);
    XStaticFiles::StandardCloseDeload(0x1090008);
    XStaticFiles::StandardCloseDeload(0x109000A);
    XStaticFiles::StandardCloseDeload(0x18C0002);
    XStaticFiles::StandardCloseDeload(0x109000F);
    XStaticFiles::StandardCloseDeload(0x1090017);
    XStaticFiles::StandardCloseDeload(0x109001B);
    XStaticFiles::StandardCloseDeload(0x1070018);
    XStaticFiles::StandardCloseDeload(0x107000C);
    XStaticFiles::StandardCloseDeload(0x1080005);
    XStaticFiles::StandardCloseDeload(0x1070019);
    XStaticFiles::StandardCloseDeload(0x1050002);
    XStaticFiles::StandardCloseDeload(0x1900000);
}
