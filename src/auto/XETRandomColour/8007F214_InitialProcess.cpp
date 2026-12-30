// @match InitialProcess__15XETRandomColourR6EXRect
// 0x8007F214, 164 bytes: XETRandomColour::InitialProcess(EXRect &)
struct EXRandClass;
struct EXRect;
struct S_v3;
struct XETRandomColour;
struct EXRandClass {
    long Rand32(void);
};
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(long, long, long);
};
struct S_v3 : S_v3_base {
};
struct XETRandomColour {
    void InitialProcess(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
};
extern "C" char g_EXRandClass;
void XETRandomColour::InitialProcess(EXRect &a1) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)m_4) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
        v2 = v2 + 4;
        v3->vf_020((unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128), (unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128), (unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128));
    } while (v1 < (long)m_4);
}
