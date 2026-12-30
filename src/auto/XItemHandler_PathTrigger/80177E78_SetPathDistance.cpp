// @match SetPathDistance__24XItemHandler_PathTriggerf
// 0x80177E78, 128 bytes: XItemHandler_PathTrigger::SetPathDistance(float)
struct EXItemEnv;
struct S_ret_8022E930;
struct XItemHandler_PathTrigger;
struct EXItemEnv {
    S_ret_8022E930 *GetPath(long) const;
    long m_0[4];
};
struct S_ret_8022E930 {
    char pad_0[0x48];
    unsigned long m_48;
};
struct XItemHandler_PathTrigger {
    void SetPathDistance(float);
    char pad_0[0x574];
    unsigned long m_574;
    char pad_578[0x44];
    float m_5BC;
};
extern "C" EXItemEnv gTheItemEnv;
void XItemHandler_PathTrigger::SetPathDistance(float a1) {
    unsigned long v1;
    v1 = m_574;
    if (v1 == 0) {
        return;
    }
    m_5BC = a1 * (float)(double)(long)(gTheItemEnv.GetPath(v1)->m_48 + -1);
}
