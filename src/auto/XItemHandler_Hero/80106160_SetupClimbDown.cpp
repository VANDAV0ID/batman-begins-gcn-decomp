// @match SetupClimbDown__17XItemHandler_Hero
// 0x80106160, 284 bytes: XItemHandler_Hero::SetupClimbDown(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbDown(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x10];
    float m_484;
    char pad_488[0xDEC];
    float m_1274;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
};
extern "C" float fmodf(float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
void XItemHandler_Hero::SetupClimbDown(void) {
    unsigned long v1;
    float v2;
    float v3;
    long v4;
    v1 = m_470;
    if (v1 != 101) {
        if (v1 != 98) {
            v2 = m_484 + 3.1415927f;
            if ((float)__builtin_fabs(v2) < 3.1415927f) {
                v3 = v2;
            } else {
                v3 = FMod(v2, 6.2831855f);
                if (!((float)__builtin_fabs(v3) < 3.1415927f)) {
                    if (v2 >= 0.0f) {
                        v3 = v3 - 6.2831855f;
                    } else {
                        v3 = v3 + 6.2831855f;
                    }
                }
            }
            m_1274 = (-v3 + 0.7853982f) / 1.5707964f;
        }
        if (m_470 != 101) {
            goto L11;
        }
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x90000CF, (float *)((char *)this + 4724));
    v4 = 98;
    goto L12;
L11:;
    ((XItemHandler_Player *)this)->SetupAnim(0x90000D0, (float *)((char *)this + 4724));
    v4 = 101;
L12:;
    m_470 = v4;
}
