// @match EXIntersection__FR9EXLozengeT0
// 0x8020163C, 88 bytes: EXIntersection(EXLozenge &, EXLozenge &)
struct EXLozenge;
struct EXRectangle;
struct EXLozenge {
    char pad_0[0x30];
    float m_30;
};
float EXSqrDistance(EXRectangle &, EXRectangle &, float *, float *, float *, float *);
signed char EXIntersection(EXLozenge &a1, EXLozenge &a2) {
    float v1;
    v1 = a1.m_30 + a2.m_30;
    return EXSqrDistance(*(EXRectangle *)&a1, *(EXRectangle *)&a2, 0, 0, 0, 0) <= v1 * v1;
}
