// @match IsMovingBackwards__23XItemHandler_PhysicsCar
// 0x8011CBEC, 64 bytes: XItemHandler_PhysicsCar::IsMovingBackwards(void)
struct S_XItemHandler_PhysicsCar_524;
struct XItemHandler_PhysicsCar;
struct S_XItemHandler_PhysicsCar_524 {
    char pad_0[0xC8];
    unsigned long m_C8;
};
struct XItemHandler_PhysicsCar {
    long IsMovingBackwards(void);
    char pad_0[0x4D0];
    unsigned long m_4D0;
    char pad_4D4[0x50];
    S_XItemHandler_PhysicsCar_524 *m_524;
};
long XItemHandler_PhysicsCar::IsMovingBackwards(void) {
    unsigned long v1;
    v1 = m_4D0;
    if (v1 != 1) {
        if (v1 != 2) {
            goto L5;
        }
        return 0;
    }
    if ((long)m_524->m_C8 > 0) {
        return 1;
    }
    return 0;
L5:;
    return 0;
}
