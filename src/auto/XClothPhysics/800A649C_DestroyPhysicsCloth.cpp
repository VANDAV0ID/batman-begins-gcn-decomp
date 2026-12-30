// @match DestroyPhysicsCloth__13XClothPhysics
// 0x800A649C, 136 bytes: XClothPhysics::DestroyPhysicsCloth(void)
struct S_v1;
struct XClothPhysics;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_v1_base {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XClothPhysics {
    void DestroyPhysicsCloth(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XClothPhysics::DestroyPhysicsCloth(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    v2 = m_0;
    if (IsSet(v2, 1)) {
        m_0 = v2 & -2;
        v1->m_C |= 16;
        m_8 = 0;
        return;
    }
    v1->vf_008(3);
    m_8 = 0;
}
