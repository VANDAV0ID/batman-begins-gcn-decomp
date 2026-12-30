// @match Static_Update__12XEnvironment
// 0x80087834, 40 bytes: XEnvironment::Static_Update(void)
struct XEnvironment;
struct XEnvironment {
    static void Static_Update(void);
    void Update(void);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_Update(void) {
    ((XEnvironment *)theEnvironment)->Update();
}
