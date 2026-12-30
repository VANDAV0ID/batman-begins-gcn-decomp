// @match CreateObject__22XTrigger_OB_WheelerCar
// 0x8018FB44, 284 bytes: XTrigger_OB_WheelerCar::CreateObject(void)
struct EXItemHandler;
struct EXRuntimeClass;
struct S_v1;
struct S_v3;
struct S_v4;
struct XItemHandler_WheelerCar;
struct XItemPhysics_WheelerCar;
struct XTrigger;
struct XTrigger_OB_WheelerCar;
struct cRacingManager;
struct EXItemHandler {
    static char classEXItemHandler[];
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XItemHandler_WheelerCar {
    static char classXItemHandler_WheelerCar[];
};
struct XItemPhysics_WheelerCar {
    static char classXItemPhysics_WheelerCar[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_OB_WheelerCar {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void AddWheelerCar(XItemHandler_WheelerCar *);
    void Set18Wheeler(signed char);
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XTrigger_OB_WheelerCar::CreateObject(void) {
    S_v1 *v1;
    cRacingManager *v2;
    XItemHandler_WheelerCar *v6;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_WheelerCar::classXItemHandler_WheelerCar, (EXRuntimeClass *)XItemPhysics_WheelerCar::classXItemPhysics_WheelerCar, 0, 0, 0);
    if (m_104 == 0) {
        return;
    }
    if ((float)(double)(long)m_7C * 0.1f != 0.0f) {
        ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
    }
    v1 = (S_v1 *)m_104;
    v2 = cRacingManager::gp_RacingManager;
    v6 = KindPtr_14C<XItemHandler_WheelerCar, S_v3>(v1, (char *)EXItemHandler::classEXItemHandler);
    v2->AddWheelerCar(v6);
    cRacingManager::gp_RacingManager->Set18Wheeler(1);
}
