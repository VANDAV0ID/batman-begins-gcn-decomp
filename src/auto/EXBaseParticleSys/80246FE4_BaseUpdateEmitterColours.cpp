// @match BaseUpdateEmitterColours__C17EXBaseParticleSysP10EXParticleP13EXGeoParticlef
// 0x80246FE4, 220 bytes: EXBaseParticleSys::BaseUpdateEmitterColours(EXParticle *, EXGeoParticle *, float) const
struct EXBaseParticleSys;
struct EXGeoParticle;
struct EXParticle;
struct S_v2;
struct S_v3;
struct EXBaseParticleSys {
    void BaseUpdateEmitterColours(EXParticle *, EXGeoParticle *, float) const;
};
struct EXGeoParticle {
    char pad_0[0x108];
    unsigned long m_108;
};
struct EXParticle {
    char pad_0[0x60];
    float m_60;
    float m_64;
    float m_68;
    float m_6C;
    char pad_70[0x10];
    float m_80;
    float m_84;
    float m_88;
    float m_8C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
};
struct S_v3 {
    unsigned long m_0;
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseParticleSys::BaseUpdateEmitterColours(EXParticle *a1, EXGeoParticle *a2, float a3) const {
    unsigned long v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    float v5;
    float v6;
    float v7;
    float v8;
    float v9;
    float v10;
    float v11;
    float v12;
    v1 = a2->m_108;
    v2 = (S_v2 *)((char *)a2 + 264);
    if (v1 == -1) {
        return;
    }
    if (v2->m_4 >= a3) {
        return;
    }
    v3 = (S_v3 *)v2;
    do {
        v4 = v3->m_0;
        if (v4 != 7) {
            if (v4 <= 7) {
                if (v4 == 6) {
                    goto L10;
                }
                goto L14;
            }
            if (v4 == 8) {
                goto L12;
            }
            if (v4 == 9) {
                goto L13;
            }
            goto L14;
L10:;
            v5 = v3->m_C;
            v6 = v3->m_8;
            a1->m_80 = 0.0f;
            a1->m_60 = v5 * a3 + v6;
            goto L14;
        }
        v7 = v3->m_C;
        v8 = v3->m_8;
        a1->m_84 = 0.0f;
        a1->m_64 = v7 * a3 + v8;
        goto L14;
L12:;
        v9 = v3->m_C;
        v10 = v3->m_8;
        a1->m_88 = 0.0f;
        a1->m_68 = v9 * a3 + v10;
        goto L14;
L13:;
        v11 = v3->m_C;
        v12 = v3->m_8;
        a1->m_8C = 0.0f;
        a1->m_6C = v11 * a3 + v12;
L14:;
        v3 = (S_v3 *)((char *)v3 + 16);
        if (v3->m_0 == -1) {
            return;
        }
    } while (!(v3->m_4 >= a3));
}
