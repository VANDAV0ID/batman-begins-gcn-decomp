// @match GetFreeParticle__14EXEmitter_NRNCP17EXBaseParticleSys
// 0x80250AA8, 172 bytes: EXEmitter_NRNC::GetFreeParticle(EXBaseParticleSys *)
struct EXBaseParticleSys;
struct EXEmitter_NRNC;
struct S_v1;
struct EXBaseParticleSys {
    char pad_0[0x75];
    unsigned char m_75;
    char pad_76[0x146];
    unsigned long m_1BC;
    unsigned long m_1C0;
    char pad_1C4[0x26];
    unsigned char m_1EA;
};
struct EXEmitter_NRNC {
    S_v1 *GetFreeParticle(EXBaseParticleSys *);
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1 {
    float m_0;
};
S_v1 *EXEmitter_NRNC::GetFreeParticle(EXBaseParticleSys *a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    unsigned long v4;
    long v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    if (a1->m_1EA != 1) {
        goto L7;
    }
    if (((a1->m_75 ^ 1) & 1)) {
        v1 = (S_v1 *)m_C;
        v2 = a1->m_1BC + -1;
        while (v2 >= 0) {
            v2 = v2 + -1;
            if (v1->m_0 == 0.0f) {
                return v1;
            }
            v1 = (S_v1 *)((char *)v1 + 104);
        }
    }
    do {
        return 0;
L7:;
        v3 = a1->m_1C0;
        v4 = a1->m_1BC;
    } while ((long)v3 >= (long)v4);
    v5 = v3 * 104;
    v6 = m_C;
    v7 = v5 + v6;
    if (*(float *)(v5 + v6) == 0.0f) {
        v8 = v3 + 1;
        a1->m_1C0 = v8;
        if ((long)v8 < (long)v4) {
            return (S_v1 *)v7;
        }
        a1->m_1EA = 1;
        return (S_v1 *)v7;
    }
    return 0;
}
