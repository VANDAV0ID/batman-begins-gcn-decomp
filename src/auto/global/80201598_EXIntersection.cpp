// @match EXIntersection__FR9EXCapsuleT0
// 0x80201598, 80 bytes: EXIntersection(EXCapsule &, EXCapsule &)
struct EXCapsule;
struct EXLineSeg;
struct EXCapsule {
    char pad_0[0x20];
    float m_20;
};
float EXSqrDistance(EXLineSeg &, EXLineSeg &, float *, float *);
signed char EXIntersection(EXCapsule &a1, EXCapsule &a2) {
    float v1;
    v1 = a1.m_20 + a2.m_20;
    return EXSqrDistance(*(EXLineSeg *)&a1, *(EXLineSeg *)&a2, 0, 0) <= v1 * v1;
}
