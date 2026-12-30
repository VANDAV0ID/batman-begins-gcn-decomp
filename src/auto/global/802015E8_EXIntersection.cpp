// @match EXIntersection__FR9EXCapsuleR9EXLozenge
// 0x802015E8, 84 bytes: EXIntersection(EXCapsule &, EXLozenge &)
struct EXCapsule;
struct EXLineSeg;
struct EXLozenge;
struct EXRectangle;
struct EXCapsule {
    char pad_0[0x20];
    float m_20;
};
struct EXLozenge {
    char pad_0[0x30];
    float m_30;
};
float EXSqrDistance(EXLineSeg &, EXRectangle &, float *, float *, float *);
signed char EXIntersection(EXCapsule &a1, EXLozenge &a2) {
    float v1;
    v1 = a1.m_20 + a2.m_30;
    return EXSqrDistance(*(EXLineSeg *)&a1, *(EXRectangle *)&a2, 0, 0, 0) <= v1 * v1;
}
