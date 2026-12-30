// @match UpdateThread_CalcTime__18EXScriptControllerffUlf
// 0x802256A4, 188 bytes: EXScriptController::UpdateThread_CalcTime(float, float, unsigned long, float)
struct EXScriptController;
struct S_l12;
struct S_l8;
template <class T> inline const T &Min(const T &a, const T &b) { if (a <= b) return a; return b; }
struct EXScriptController {
    static float UpdateThread_CalcTime(float, float, unsigned long, float);
};
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
float EXScriptController::UpdateThread_CalcTime(float a1, float a2, unsigned long a3, float a4) {
    S_l8 l8;
    S_l12 l12;
    float v3;
    long v4;
    float v5;
    if (a3 == 0) {
        return Min<float>(a2, a1 + a4);
    }
    v3 = a2 - a1;
    if (v3 <= 0.0f) {
        return a1;
    }
    v4 = (long)(a4 / v3);
    v5 = a4 - (float)(double)v4 * v3;
    if (a3 != 1) {
        if (a3 != 2) {
            return a1;
        }
        if ((v4 & 1)) {
            return a2 - v5;
        }
    }
    return a1 + v5;
}
