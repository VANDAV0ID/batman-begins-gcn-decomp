// @match GetGeoObjectForRefHash__23XItemHandler_BaseScriptUlP11EXGeoScript
// 0x8017191C, 80 bytes: XItemHandler_BaseScript::GetGeoObjectForRefHash(unsigned long, EXGeoScript *)
struct EXGeoScript;
struct S_v4;
struct XItemHandler_BaseScript;
struct S_v4 {
    char pad_0[0x1];
    unsigned char m_1;
    char pad_2[0xA];
    unsigned long m_C;
};
struct XItemHandler_BaseScript {
    S_v4 *GetGeoObjectForRefHash(unsigned long, EXGeoScript *);
};
S_v4 *XItemHandler_BaseScript::GetGeoObjectForRefHash(unsigned long a1, EXGeoScript *a2) {
    long v1;
    long v2;
    unsigned char v3;
    S_v4 *v4;
    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 + 68;
        v4 = (S_v4 *)((char *)a2 + v2);
        v3 = ((unsigned char *)a2)[v2];
        if ((unsigned long)(v3 + -3) <= 1 && v4->m_C == a1) {
            return v4;
        }
        v1 = v1 + v4->m_1;
    } while (v3 != 18);
    return 0;
}
