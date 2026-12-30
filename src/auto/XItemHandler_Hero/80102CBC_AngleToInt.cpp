// @match AngleToInt__17XItemHandler_Herof
// 0x80102CBC, 80 bytes: XItemHandler_Hero::AngleToInt(float)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long AngleToInt(float);
};
long XItemHandler_Hero::AngleToInt(float a1) {
    float v1;
    v1 = (float)__builtin_fabs(a1);
    if (v1 < 0.7853982f) {
        return 2;
    }
    if (v1 > 2.3561945f) {
        return 0;
    }
    if (a1 > 0.0f) {
        return 3;
    }
    return 1;
}
