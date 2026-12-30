// @match Initialise__21XItemHandler_KillZone
// 0x8017BAFC, 36 bytes: XItemHandler_KillZone::Initialise(void)
struct S_v1;
struct XItemHandler_KillZone;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_KillZone {
    long Initialise(void);
    unsigned long m_0;
    char pad_4[0x3D0];
    unsigned long m_3D4;
};
long XItemHandler_KillZone::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    m_3D4 = 0x40040016;
    v1->m_C &= -2;
    return 1;
}
