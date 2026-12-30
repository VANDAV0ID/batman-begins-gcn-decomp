// @match Static_GetGlobalWind__12XEnvironmentR8EXVectorP8EXVector
// 0x80087798, 48 bytes: XEnvironment::Static_GetGlobalWind(EXVector &, EXVector *)
struct EXVector;
struct XEnvironment;
struct XEnvironment {
    static void Static_GetGlobalWind(EXVector &, EXVector *);
    void Wind_GetGlobalWind(EXVector &, EXVector *);
};
extern "C" char theEnvironment[];
void XEnvironment::Static_GetGlobalWind(EXVector &a1, EXVector *a2) {
    ((XEnvironment *)theEnvironment)->Wind_GetGlobalWind(a1, a2);
}
