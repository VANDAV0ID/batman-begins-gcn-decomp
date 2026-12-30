// @match DoUpdate__25XItemHandler_PickupStatic
// 0x801A3A40, 80 bytes: XItemHandler_PickupStatic::DoUpdate(void)
struct S_v1;
struct XItemHandler_Pickup;
struct XItemHandler_PickupStatic;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_Pickup {
    long DoUpdate(void);
};
struct XItemHandler_PickupStatic {
    long DoUpdate(void);
    unsigned long m_0;
};
long XItemHandler_PickupStatic::DoUpdate(void) {
    S_v1 *v1;
    if (((XItemHandler_Pickup *)this)->DoUpdate() == 0) {
        v1 = (S_v1 *)m_0;
        v1->m_C |= 16;
        return 0;
    }
    return 1;
}
