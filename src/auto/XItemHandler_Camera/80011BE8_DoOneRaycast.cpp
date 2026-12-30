// @match DoOneRaycast__19XItemHandler_CameraR13EXRayCastTempR8EXVectorT2ScSc
// 0x80011BE8, 288 bytes: XItemHandler_Camera::DoOneRaycast(EXRayCastTemp &, EXVector &, EXVector &, signed char, signed char)
struct EXRayCastTemp;
struct EXVector;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemEnv;
struct XItemHandler_Camera;
template <class T> inline T *Obj(T *p) { return p; }
struct EXRayCastTemp {
    EXRayCastTemp(void) {}
    void Set(EXVector &, EXVector &, unsigned long, unsigned long, unsigned long, unsigned long);
    EXRayCastTemp(EXRayCastTemp &);
    long operator=(EXRayCastTemp &);
    char pad_0[0x90];
    float m_90;
    char pad_94[0x31];
    unsigned char m_C5;
    char pad_C6[0x2];
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2 {
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
struct XItemEnv {
    void DoCameraRayCastToMap(EXRayCastTemp &, unsigned long);
    void DoCameraRayCastToContoured(EXRayCastTemp &, XItem *);
    long m_0[4];
};
struct XItemHandler_Camera {
    static long DoOneRaycast(EXRayCastTemp &, EXVector &, EXVector &, signed char, signed char);
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned long gpRacingItem;
extern "C" XItemEnv gTheItemEnv;
long XItemHandler_Camera::DoOneRaycast(EXRayCastTemp &a1, EXVector &a2, EXVector &a3, signed char a4, signed char a5) {
    S_v1 *v1;
    S_v2 *v2;
    memset((void *)&a1, 0, 200);
    v1 = (S_v1 *)gpRacingItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (v2 != 0 && v2->m_3E8 != 0) {
            a1.Set(a2, a3, 0, 0, 0, 32);
            goto L5;
        }
    }
    a1.Set(a2, a3, 0, 0, 0, 34);
L5:;
    if (a4) {
        a1.m_C5 = 1;
    }
    EXRayCastTemp l8(a1);
    Obj(&gTheItemEnv)->DoCameraRayCastToMap(a1, 0);
    if (a5 == 1) {
        Obj(&gTheItemEnv)->DoCameraRayCastToContoured(l8, 0);
        if (l8.m_90 < a1.m_90) {
            a1.operator=(l8);
            return 1;
        }
    }
    return 0;
}
