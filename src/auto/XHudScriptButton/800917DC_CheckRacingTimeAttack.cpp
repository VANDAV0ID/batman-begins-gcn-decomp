// @match CheckRacingTimeAttack__16XHudScriptButton
// 0x800917DC, 144 bytes: XHudScriptButton::CheckRacingTimeAttack(void)
struct EXVector;
struct S_l8;
struct S_v1;
struct XHudScriptButton;
struct XObjectives;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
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
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XHudScriptButton {
    long CheckRacingTimeAttack(void);
    char pad_0[0x48];
    float m_48;
    char pad_4C[0x2C];
    unsigned long m_78;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
long XHudScriptButton::CheckRacingTimeAttack(void) {
    if (gPlayerObjectives.GetObjectiveValue(0x4200061C, 0)) {
        EXVector l8(0.0f, 0.0f, 0.0f, 0.3f);
        *(EXVector *)((char *)this + 72) = l8;
        m_78 = 0;
    }
    return 1;
}
