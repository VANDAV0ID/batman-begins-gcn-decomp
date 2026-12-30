// @match GetCloth__13XClothPhysics
// 0x800A68F8, 136 bytes: XClothPhysics::GetCloth(void)
struct EXPCloth;
struct S_v1;
struct S_v3;
struct S_v5;
struct XClothPhysics;
struct EXPCloth {
    static char classEXPCloth[];
};
struct S_v1 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v3_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v3 : S_v3_base {
};
struct S_v5 {
    unsigned long m_0;
};
struct XClothPhysics {
    unsigned long GetCloth(void);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long XClothPhysics::GetCloth(void) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    char *v4;
    S_v5 *v5;
    v1 = (S_v1 *)m_8;
    if (v1) {
        goto L3;
    }
    do {
L1:;
        return 0;
        do {
            v2 = 1;
            goto L8;
L3:;
            v3 = (S_v3 *)v1->m_150;
            v4 = EXPCloth::classEXPCloth;
            if (v3 == 0) {
                goto L1;
            }
            v5 = (S_v5 *)v3->vf_010();
L5:;
        } while ((char *)v5 == (char *)v4);
        v5 = (S_v5 *)v5->m_0;
        if (v5) {
            goto L5;
        }
        v2 = 0;
L8:;
    } while (v2 == 0);
    return v1->m_150;
}
