// @match Update__12XEnvironment
// 0x80087404, 32 bytes: XEnvironment::Update(void)
struct XEnvironment;
struct XEnvironment {
    static void Update(void);
    static void Wind_Update(void);
};
void XEnvironment::Update(void) {
    XEnvironment::Wind_Update();
}
