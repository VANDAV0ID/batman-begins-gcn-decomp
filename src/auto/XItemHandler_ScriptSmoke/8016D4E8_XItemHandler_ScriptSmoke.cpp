// @match __24XItemHandler_ScriptSmoke
// 0x8016D4E8, 164 bytes: XItemHandler_ScriptSmoke::XItemHandler_ScriptSmoke(void)
struct EXRandClass;
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptSmoke;
struct EXRandClass {
    long Rand32(void);
};
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptSmoke : XItemHandler_ScriptBase {
    XItemHandler_ScriptSmoke(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
    unsigned long m_3F8;
    float m_3FC;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
XItemHandler_ScriptSmoke::XItemHandler_ScriptSmoke(void) {
    m_3F8 = 40;
    m_3FC = (float)__builtin_fabs((float)(double)(long)RandN((EXRandClass *)(char *)&g_EXRandClass, 100) * 0.0001f) + 0.01f;
}
