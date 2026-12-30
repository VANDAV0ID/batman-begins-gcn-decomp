// @match Static_RemoveWindModifier__12XEnvironmentl
// 0x80087888, 44 bytes: XEnvironment::Static_RemoveWindModifier(long)
struct XEnvironment;
struct XEnvironment {
    static void Static_RemoveWindModifier(long);
    void Wind_RemoveWindModifier(long);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_RemoveWindModifier(long a1) {
    ((XEnvironment *)theEnvironment)->Wind_RemoveWindModifier(a1);
}
