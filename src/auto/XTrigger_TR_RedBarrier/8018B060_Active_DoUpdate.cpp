// @match Active_DoUpdate__22XTrigger_TR_RedBarrier
// 0x8018B060, 208 bytes: XTrigger_TR_RedBarrier::Active_DoUpdate(void)
struct EXVector;
struct S_l8;
struct S_o0_10;
struct S_o1_20;
struct XTrigger;
struct XTrigger_TR_RedBarrier;
struct cRacingManager;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline T *Obj(T *p) { return p; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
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
struct S_o0_10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_o1_20 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XTrigger {
    long CheckDistance(unsigned long);
};
struct XTrigger_TR_RedBarrier {
    long Active_DoUpdate(void);
    char pad_0[0x10];
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0x40];
    unsigned long m_64;
    char pad_68[0x10];
    float m_78;
    char pad_7C[0x4];
    unsigned long m_80;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
    void SetBarrierIDAtBmob(unsigned long, EXVector, EXVector, float);
};
long XTrigger_TR_RedBarrier::Active_DoUpdate(void) {
    cRacingManager *v2;
    if (IsSet(m_64, 1)) {
        return 1;
    }
    if (((XTrigger *)this)->CheckDistance(1) == 0) {
        return 0;
    }
    v2 = (cRacingManager *)cRacingManager::gp_RacingManager;
    if (v2) {
        v2->SetBarrierIDAtBmob(m_80, EXVector(m_10, Obj((S_o0_10 *)((char *)this + 16))->m_4, Obj((S_o0_10 *)((char *)this + 16))->m_8, Obj((S_o0_10 *)((char *)this + 16))->m_C), EXVector(m_20, Obj((S_o1_20 *)((char *)this + 32))->m_4, Obj((S_o1_20 *)((char *)this + 32))->m_8, Obj((S_o1_20 *)((char *)this + 32))->m_C), m_78);
    }
    return 3;
}
