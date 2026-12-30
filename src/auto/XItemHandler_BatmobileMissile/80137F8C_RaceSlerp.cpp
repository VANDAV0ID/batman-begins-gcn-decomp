// @match RaceSlerp__29XItemHandler_BatmobileMissileR12EXQuaternionT1f
// 0x80137F8C, 372 bytes: XItemHandler_BatmobileMissile::RaceSlerp(EXQuaternion &, EXQuaternion &, float)
struct EXQuaternion;
struct XItemHandler_BatmobileMissile;
struct EXQuaternion {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_BatmobileMissile {
    void RaceSlerp(EXQuaternion &, EXQuaternion &, float);
};
float GCSqrtf(float);
extern "C" float atan2f(float, float);
float Cephes_Sinf(float);
void XItemHandler_BatmobileMissile::RaceSlerp(EXQuaternion &a1, EXQuaternion &a2, float a3) {
    float v1;
    float v2;
    signed char v3;
    float v4;
    float v5;
    float v6;
    float v7;
    float v8;
    v1 = a1.m_C * a2.m_C + (a1.m_8 * a2.m_8 + (a1.m_0 * a2.m_0 + a1.m_4 * a2.m_4));
    v2 = GCSqrtf((float)__builtin_fabs(1.0f - v1 * v1));
    if (!(v2 > 1.1920929e-07f)) {
        return;
    }
    v3 = v1 < 0.0f;
    if (v3) {
        v1 = -v1;
    }
    v4 = atan2f(v2, v1);
    v5 = a3 * v4;
    if (v2 != 0.0f) {
        v6 = 1.0f / v2;
    } else {
        v6 = 0.0f;
    }
    v7 = Cephes_Sinf(v5) * v6;
    v8 = Cephes_Sinf(v4 - v5) * v6;
    if (v3) {
        v7 = -v7;
    }
    a1.m_0 = a1.m_0 * v8 + a2.m_0 * v7;
    a1.m_4 = a1.m_4 * v8 + a2.m_4 * v7;
    a1.m_8 = a1.m_8 * v8 + a2.m_8 * v7;
    a1.m_C = a1.m_C * v8 + a2.m_C * v7;
}
