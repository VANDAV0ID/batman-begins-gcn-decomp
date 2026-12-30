// @match GetPipeTopAngle__17XItemHandler_Hero
// 0x800F8814, 64 bytes: XItemHandler_Hero::GetPipeTopAngle(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    float GetPipeTopAngle(void);
    char pad_0[0x550];
    float m_550;
    char pad_554[0x4];
    float m_558;
};
extern "C" float atan2f(float, float);
float XItemHandler_Hero::GetPipeTopAngle(void) {
    return atan2f(m_550, m_558) + 1.5707964f + 3.1415927f;
}
