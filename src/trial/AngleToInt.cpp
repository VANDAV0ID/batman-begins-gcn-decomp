// @match AngleToInt__17XItemHandler_Herof
class XItemHandler_Hero { public: unsigned long AngleToInt(float a); };
unsigned long XItemHandler_Hero::AngleToInt(float a) {
    float f = __builtin_fabs(a);
    if (f < 0.7853981852531433f) return 2; if (f > 2.356194496154785f) return 0; if (a > 0.0f) return 3; return 1;
}
