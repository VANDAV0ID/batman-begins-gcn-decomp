// @match GetFreeParticle__17EXBaseParticleSys
// 0x80246E60, 176 bytes: EXBaseParticleSys::GetFreeParticle(void)
struct EXBaseParticleSys;
struct S_v1;
struct EXBaseParticleSys {
    S_v1 *GetFreeParticle(void);
    char pad_0[0x75];
    unsigned char m_75;
    char pad_76[0x142];
    unsigned long m_1B8;
    unsigned long m_1BC;
    unsigned long m_1C0;
    char pad_1C4[0x26];
    unsigned char m_1EA;
};
struct S_v1 {
    float m_0;
};
S_v1 *EXBaseParticleSys::GetFreeParticle(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    unsigned long v4;
    long v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    if (m_1EA != 1) {
        goto L7;
    }
    if (((m_75 ^ 1) & 1)) {
        v1 = (S_v1 *)m_1B8;
        v2 = m_1BC + -1;
        while (v2 >= 0) {
            v2 = v2 + -1;
            if (v1->m_0 == 0.0f) {
                return v1;
            }
            v1 = (S_v1 *)((char *)v1 + 192);
        }
    }
    do {
        return 0;
L7:;
        v3 = m_1C0;
        v4 = m_1BC;
    } while ((long)v3 >= (long)v4);
    v5 = v3 * 192;
    v6 = m_1B8;
    v7 = v5 + v6;
    if (*(float *)(v5 + v6) == 0.0f) {
        v8 = v3 + 1;
        m_1C0 = v8;
        if ((long)v8 < (long)v4) {
            return (S_v1 *)v7;
        }
        m_1EA = 1;
        return (S_v1 *)v7;
    }
    return 0;
}
