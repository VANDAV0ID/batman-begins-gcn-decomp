// @match InterpAngleR__19XItemHandler_Playerfff
// 0x800CB004, 172 bytes: XItemHandler_Player::InterpAngleR(float, float, float)
struct XItemHandler_Player;
struct XItemHandler_Player {
    float InterpAngleR(float, float, float);
};
extern "C" float fmodf(float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
float XItemHandler_Player::InterpAngleR(float a1, float a2, float a3) {
    float v1;
    float v2;
    if (a2 < a1) {
        a2 = a2 + 6.2831855f;
    }
    v1 = (a2 - a1) * a3 + a1;
    if ((float)__builtin_fabs(v1) < 3.1415927f) {
        return v1;
    }
    v2 = FMod(v1, 6.2831855f);
    if ((float)__builtin_fabs(v2) < 3.1415927f) {
        return v2;
    }
    if (!(v1 >= 0.0f)) {
        return v2 + 6.2831855f;
    }
    return v2 - 6.2831855f;
    return v2 + 6.2831855f;
}
