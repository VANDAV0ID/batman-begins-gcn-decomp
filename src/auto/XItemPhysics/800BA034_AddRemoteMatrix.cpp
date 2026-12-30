// @match AddRemoteMatrix__12XItemPhysicsP8EXMatrix
// 0x800BA034, 364 bytes: XItemPhysics::AddRemoteMatrix(EXMatrix *)
struct EXMatrix;
struct S_XItemPhysics_0;
struct S_XItemPhysics_0_144;
struct XItemPhysics;
struct EXMatrix {
    long m_0[16];
};
struct S_XItemPhysics_0 {
    char pad_0[0x144];
    S_XItemPhysics_0_144 *m_144;
};
struct S_XItemPhysics_0_144 {
    char pad_0[0x80];
    unsigned char m_80;
    char pad_81[0x7];
    unsigned long m_88;
};
struct XItemPhysics {
    void AddRemoteMatrix(EXMatrix *);
    S_XItemPhysics_0 *m_0;
    char pad_4[0xC0];
    unsigned long m_C4;
};
void EXFree(void *);
long _EXAlloc(unsigned int, unsigned long);
extern "C" void PSMTX44Identity(long);
void XItemPhysics::AddRemoteMatrix(EXMatrix *a1) {
    unsigned long v1;
    long v2;
    S_XItemPhysics_0_144 *v3;
    v1 = m_C4;
    if (v1) {
        EXFree((void *)v1);
        m_C4 = 0;
    }
    v2 = _EXAlloc(128, 0);
    m_C4 = v2;
    if (a1) {
        *(EXMatrix *)v2 = *a1;
        *(EXMatrix *)(m_C4 + 64) = *a1;
    } else {
        PSMTX44Identity(v2);
        PSMTX44Identity(m_C4 + 64);
    }
    m_0->m_144->m_88 = m_C4;
    v3 = m_0->m_144;
    v3->m_80 |= 9;
}
