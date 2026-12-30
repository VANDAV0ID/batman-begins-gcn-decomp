// @match Static_Draw__12XEnvironmentP5EXWnd
// 0x800878E4, 44 bytes: XEnvironment::Static_Draw(EXWnd *)
struct EXWnd;
struct XEnvironment;
struct XEnvironment {
    static void Static_Draw(EXWnd *);
    void Draw(EXWnd *);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_Draw(EXWnd *a1) {
    ((XEnvironment *)theEnvironment)->Draw(a1);
}
