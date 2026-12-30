// @match DoEvent_JumpToScript__25XItemHandler_RacingObjectP15GEOSCRIPT_EVENT
// 0x8012FD6C, 220 bytes: XItemHandler_RacingObject::DoEvent_JumpToScript(GEOSCRIPT_EVENT *)
struct EXRandClass;
struct GEOSCRIPT_EVENT;
struct S_copy148;
struct XItemHandler_RacingObject;
struct EXRandClass {
    long Rand32(void);
};
struct S_copy148 {
    long m_0[37];
};
struct XItemHandler_RacingObject {
    long DoEvent_JumpToScript(GEOSCRIPT_EVENT *);
    char pad_0[0x3E8];
    unsigned char m_3E8;
    char pad_3E9[0x173];
    float m_55C;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
long XItemHandler_RacingObject::DoEvent_JumpToScript(GEOSCRIPT_EVENT *a1) {
    if ((float)(double)(long)RandN((EXRandClass *)(char *)&g_EXRandClass, 100) < m_55C) {
        m_3E8 = 0;
    } else {
        *(S_copy148 *)((char *)this + 1180) = *(S_copy148 *)a1;
        m_3E8 = 1;
    }
    return 0;
}
