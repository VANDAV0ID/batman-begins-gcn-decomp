// @match EnableClothPhysics__18XTrigger_Phs_ClothSc
// 0x8019D80C, 108 bytes: XTrigger_Phs_Cloth::EnableClothPhysics(signed char)
struct S_v1;
struct XClothPhysics;
struct XTrigger_Phs_Cloth;
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
struct XClothPhysics {
    long GetCloth(void);
};
struct XTrigger_Phs_Cloth {
    void EnableClothPhysics(signed char);
};
void XTrigger_Phs_Cloth::EnableClothPhysics(signed char a1) {
    S_v1 *v1;
    unsigned short v2;
    unsigned long v3;
    unsigned short v4;
    if (((XClothPhysics *)((char *)this + 304))->GetCloth() == 0) {
        return;
    }
    if (a1) {
        v1 = (S_v1 *)((XClothPhysics *)((char *)this + 304))->GetCloth();
        v2 = v1->m_4;
        v3 = v2 & -33;
    } else {
        v1 = (S_v1 *)((XClothPhysics *)((char *)this + 304))->GetCloth();
        v4 = v1->m_4;
        v3 = v4 | 32;
    }
    v1->m_4 = v3;
}
