// @match RemoveExpansionBlur__10XFSEffects
// 0x8001F42C, 108 bytes: XFSEffects::RemoveExpansionBlur(void)
struct S_v1;
struct XFSEffects;
struct S_v1 {
    char pad_0[0x134];
    unsigned long m_134;
};
struct XFSEffects {
    void RemoveExpansionBlur(void);
    char pad_0[0x5B];
    unsigned char m_5B;
    char pad_5C[0x1C];
    unsigned char m_78;
    char pad_79[0x123];
    float m_19C;
    char pad_1A0[0x2C];
    unsigned long m_1CC;
};
extern "C" unsigned long gpGameWnd;
void EXFree(void *);
void XFSEffects::RemoveExpansionBlur(void) {
    S_v1 *v1;
    if (m_1CC == 0) {
        return;
    }
    v1 = (S_v1 *)gpGameWnd;
    if (v1) {
        v1->m_134 = 0;
    }
    EXFree((void *)m_1CC);
    m_19C = 0.0f;
    m_1CC = 0;
    m_5B = 0;
    m_78 = 0;
}
