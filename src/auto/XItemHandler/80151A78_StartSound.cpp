// @match StartSound__12XItemHandlerUlll
// 0x80151A78, 216 bytes: XItemHandler::StartSound(unsigned long, long, long)
struct EXSoundTag;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct XItemHandler;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXSoundTag {
    void StartSound(unsigned long, EXVector &, long, long);
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler {
    unsigned long StartSound(unsigned long, long, long);
    unsigned long m_0;
};
unsigned long XItemHandler::StartSound(unsigned long a1, long a2, long a3) {
    S_v1 *v1;
    S_v2 *v2;
    if (a1) {
        v1 = (S_v1 *)m_0;
        v2 = (S_v2 *)((char *)v1 + 208);
        EXVector l8(v1->m_D0, v2->m_4, v2->m_8, v2->m_C);
        if (a3) {
            if (a2 != -1) {
                ((EXSoundTag *)((char *)this + 984))->StartSound(a1, l8, a2, a3);
                goto L8;
            }
            ((EXSoundTag *)((char *)this + 984))->StartSound(a1, l8, 100, a3);
        } else {
            if (a2 != -1) {
                ((EXSoundTag *)((char *)this + 984))->StartSound(a1, l8, a2, 0);
            } else {
                ((EXSoundTag *)((char *)this + 984))->StartSound(a1, l8, -1, 0);
            }
        }
L8:;
        return a1;
    }
    return 0;
}
