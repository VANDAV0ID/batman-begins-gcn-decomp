// @match IsPortalVisible__C9EXItemEnvG7EXMapOns
// 0x8022EE34, 216 bytes: EXItemEnv::IsPortalVisible(EXMapOn, short) const
struct EXGeoComplexRefObject;
struct EXGeoMap;
struct EXItemEnv;
struct EXMapOn;
struct S_v1;
struct S_v12;
struct S_v2;
struct S_v4;
struct S_v9;
struct EXGeoComplexRefObject {
    long GeoMapHeader(void) const;
};
struct EXGeoMap {
    long GetPortal(long) const;
};
struct EXItemEnv {
    long IsPortalVisible(EXMapOn, short) const;
    long GetMapItem(signed char) const;
};
struct EXMapOn {
    short m_0;
    char pad_2[0x2];
};
struct S_v1 {
    char pad_0[0x124];
    unsigned long m_124;
};
struct S_v12 {
    char pad_0[0x6B];
    signed char m_6B;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v4 {
    short m_0;
    short m_2;
};
struct S_v9 {
    char pad_0[0x6B];
    signed char m_6B;
};
long EXItemEnv::IsPortalVisible(EXMapOn a1, short a2) const {
    S_v1 *v1;
    S_v2 *v2;
    EXGeoMap *v3;
    S_v4 *v4;
    short v5;
    long v6;
    unsigned long v7;
    long v8;
    S_v9 *v9;
    long v10;
    long v11;
    S_v12 *v12;
    long v13;
    v1 = (S_v1 *)GetMapItem((signed char)(a1.m_0 >> 8));
    if (v1 == 0) {
        return 0;
    }
    v2 = (S_v2 *)((EXGeoComplexRefObject *)((char *)v1 + 28))->GeoMapHeader();
    v3 = 0;
    if (v2) {
        v3 = (EXGeoMap *)v2->m_C;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = (S_v4 *)v3->GetPortal(a2);
    if (v4) {
        v5 = v4->m_2;
        if (v5 != -1) {
            goto L7;
        }
    }
    return 1;
L7:;
    v6 = 1;
    v7 = v1->m_124;
    v8 = v4->m_0 * 136;
    v9 = (S_v9 *)(v7 + v8);
    if (v9->m_6B <= 0) {
        v6 = 0;
    }
    v10 = v5 * 136;
    v11 = 1;
    v12 = (S_v12 *)(v7 + v10);
    if (v12->m_6B <= 0) {
        v11 = 0;
    }
    v13 = v6 | v11;
    return v13;
}
