// @match Static_AddWindModifier__12XEnvironmentR13SWindModifier
// 0x8008785C, 44 bytes: XEnvironment::Static_AddWindModifier(SWindModifier &)
struct SWindModifier;
struct XEnvironment;
struct XEnvironment {
    static void Static_AddWindModifier(SWindModifier &);
    void Wind_AddWindModifier(SWindModifier &);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_AddWindModifier(SWindModifier &a1) {
    ((XEnvironment *)theEnvironment)->Wind_AddWindModifier(a1);
}
