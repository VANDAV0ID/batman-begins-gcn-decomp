// @match Static_ResetForLevel__12XEnvironment
// 0x8008780C, 40 bytes: XEnvironment::Static_ResetForLevel(void)
struct XEnvironment;
struct XEnvironment {
    static void Static_ResetForLevel(void);
    void ResetForLevel(void);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_ResetForLevel(void) {
    ((XEnvironment *)theEnvironment)->ResetForLevel();
}
