// @match GetSurface__13XSurfaceTypesUl
// 0x80144D5C, 68 bytes: XSurfaceTypes::GetSurface(unsigned long)
struct S_v2;
struct XSurfaceTypes;
struct S_v2 {
    char pad_0[0x18];
    unsigned long m_18;
};
struct XSurfaceTypes {
    S_v2 *GetSurface(unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
S_v2 *XSurfaceTypes::GetSurface(unsigned long a1) {
    unsigned long v1;
    S_v2 *v2;
    unsigned long v3;
    if (a1 == 0) {
        a1 = 2;
    }
    v1 = m_C;
    v2 = (S_v2 *)m_8;
    v3 = v1 + -1;
    if (v1) {
        do {
            if (a1 == v2->m_18) {
                return v2;
            }
            v2 = (S_v2 *)((char *)v2 + 68);
        } while (v3--);
    }
    return 0;
}
