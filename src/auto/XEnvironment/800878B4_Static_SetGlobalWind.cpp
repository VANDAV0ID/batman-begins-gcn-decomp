// @match Static_SetGlobalWind__12XEnvironmentR8EXVectorf
// 0x800878B4, 44 bytes: XEnvironment::Static_SetGlobalWind(EXVector &, float)
struct EXVector;
struct XEnvironment;
struct XEnvironment {
    static void Static_SetGlobalWind(EXVector &, float);
    void Wind_SetGlobalWind(EXVector &, float);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_SetGlobalWind(EXVector &a1, float a2) {
    ((XEnvironment *)theEnvironment)->Wind_SetGlobalWind(a1, a2);
}
