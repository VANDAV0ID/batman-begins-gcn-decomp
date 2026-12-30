// @match HandleDamage__23XItemHandler_PhysicsCar
// 0x8011D098, 548 bytes: XItemHandler_PhysicsCar::HandleDamage(void)
struct EXItemHandler;
struct EXVector;
struct S_XItemHandler_PhysicsCar_0;
struct S_XItemHandler_PhysicsCar_524;
struct S_cRacingManager__gp_RacingManager;
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct S_l24;
struct S_l8;
struct S_v1;
struct S_v5;
struct S_v6;
struct S_v7;
struct S_v8;
struct S_v9;
struct XItemHandler_PhysicsCar;
struct XItemHandler_ScriptBase;
struct cRacingManager;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXItemHandler {
    static char classEXItemHandler[];
};
struct S_XItemHandler_PhysicsCar_0 {
    char pad_0[0x168];
    unsigned long m_168;
};
struct S_XItemHandler_PhysicsCar_524 {
    char pad_0[0xE4];
    float m_E4;
};
struct S_cRacingManager__gp_RacingManager {
    char pad_0[0x16F];
    unsigned char m_16F;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0x91C];
    unsigned long m_91C;
};
struct S_l24 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xE4];
    float m_E4;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v7 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v8_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v8 : S_v8_base {
};
struct S_v9 {
    unsigned long m_0;
};
struct XItemHandler_PhysicsCar {
    void HandleDamage(void);
    void TriggerBodyPartLoss(int);
    void TriggerDamageIcon(void);
    S_XItemHandler_PhysicsCar_0 *m_0;
    char pad_4[0x424];
    unsigned long m_428;
    char pad_42C[0xA4];
    unsigned long m_4D0;
    char pad_4D4[0x20];
    float m_4F4;
    char pad_4F8[0x14];
    unsigned long m_50C;
    unsigned long m_510;
    char pad_514[0x10];
    S_XItemHandler_PhysicsCar_524 *m_524;
};
struct XItemHandler_ScriptBase {
    static long CreateEffect(unsigned long, unsigned long, EXVector, EXVector);
    long AttachEffectToDatum(int, int, EXVector *, int);
};
struct cRacingManager {
    static S_cRacingManager__gp_RacingManager *gp_RacingManager;
};
extern "C" S_gpCameraItem *gpCameraItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XItemHandler_PhysicsCar::HandleDamage(void) {
    S_v1 *v1;
    float v2;
    float v3;
    long v4;
    S_v5 *v5;
    S_v6 *v6;
    S_v7 *v7;
    XItemHandler_ScriptBase *v11;
    if (m_4D0 == 1) {
        v1 = (S_v1 *)m_524;
        if (v1) {
            v2 = v1->m_E4;
            if (v2 > 0.1f) {
                if (v2 > 0.35f) {
                    TriggerBodyPartLoss(1);
                }
                TriggerDamageIcon();
                m_524->m_E4 = 0.0f;
            }
        }
    }
    if (m_428) {
        return;
    }
    v3 = m_4F4;
    v4 = 0;
    if (v3 < 0.4f) {
        v4 = 0x400168F;
    }
    if (v3 < 0.3f) {
        v4 = 0x4001690;
    }
    if (v3 < 0.2f) {
        v4 = 0x4001691;
    }
    if (v3 < 0.1f) {
        v4 = 0x4001692;
    }
    if (cRacingManager::gp_RacingManager->m_16F != 0 || gpCameraItem->m_14C->m_91C == 9) {
        v4 = 0;
    }
    if (v4 == m_510) {
        return;
    }
    v5 = (S_v5 *)m_50C;
    if (v5) {
        v6 = (S_v6 *)v5->m_0;
        v6->m_C |= 16;
        m_50C = 0;
    }
    if (v4) {
        v7 = (S_v7 *)XItemHandler_ScriptBase::CreateEffect(0x107001C, v4, EXVector(0.0f, 0.0f, 0.0f, 0.0f), EXVector(0.0f, 0.0f, 0.0f, 0.0f));
        if (v7) {
            v11 = KindPtr_14C<XItemHandler_ScriptBase, S_v8>(v7, (char *)EXItemHandler::classEXItemHandler);
            m_50C = (long)v11;
            v11->AttachEffectToDatum(m_0->m_168, 0x10000124, 0, 0);
        }
    }
    m_510 = v4;
}
