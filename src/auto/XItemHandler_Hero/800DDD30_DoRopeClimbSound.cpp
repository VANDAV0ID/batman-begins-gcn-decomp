// @match DoRopeClimbSound__17XItemHandler_HeroSc
// 0x800DDD30, 160 bytes: XItemHandler_Hero::DoRopeClimbSound(signed char)
struct S_v1;
struct S_v1_0;
struct S_v3;
struct XItemHandler;
struct XItemHandler_Hero;
struct S_v1 {
    S_v1_0 *m_0;
};
struct S_v1_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v3 {
    char pad_0[0x90];
    unsigned long m_90;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void DoRopeClimbSound(signed char);
    char pad_0[0xA74];
    unsigned long m_A74;
};
void XItemHandler_Hero::DoRopeClimbSound(signed char a1) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    long v4;
    v1 = (S_v1 *)m_A74;
    v2 = 0;
    if (v1) {
        v3 = (S_v3 *)v1->m_0->m_154;
        if (v3) {
            v4 = 1;
            if ((v3->m_90 & 128) == 0) {
                v4 = 0;
            }
            if (v4) {
                v2 = 1;
            }
        }
    }
    if (a1) {
        if (v2 == 0) {
            return;
        }
        ((XItemHandler *)this)->StartSound(0x1AF0031C, 100, 0);
        return;
    }
    if (v2 == 0) {
        return;
    }
    ((XItemHandler *)this)->StartSound(0x1AF0031D, 100, 0);
}
