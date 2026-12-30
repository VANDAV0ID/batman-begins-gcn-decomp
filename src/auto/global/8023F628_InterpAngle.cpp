// @match InterpAngle__Ffff
// 0x8023F628, 216 bytes: InterpAngle(float, float, float)
extern "C" float fmodf(float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
float InterpAngle(float a1, float a2, float a3) {
    float v1;
    float v2;
    float v3;
    v1 = a2 - a1;
    if (v1 < -3.1415927f) {
        a1 = a1 - 6.2831855f;
    } else {
        if (v1 > 3.1415927f) {
            a1 = a1 + 6.2831855f;
        }
    }
    v2 = (a2 - a1) * a3 + a1;
    if ((float)__builtin_fabs(v2) < 3.1415927f) {
        return v2;
    }
    v3 = FMod(v2, 6.2831855f);
    if ((float)__builtin_fabs(v3) < 3.1415927f) {
        return v3;
    }
    if (!(v2 >= 0.0f)) {
        return v3 + 6.2831855f;
    }
    return v3 - 6.2831855f;
    return v3 + 6.2831855f;
}
