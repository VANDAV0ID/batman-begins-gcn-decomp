// @match ClearReactions__10XCtrlRadar
// 0x8008C8EC, 36 bytes: XCtrlRadar::ClearReactions(void)
struct S_v2;
struct XCtrlRadar;
struct S_v2 {
    float m_0;
};
struct XCtrlRadar {
    void ClearReactions(void);
};
void XCtrlRadar::ClearReactions(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 4;
    v2 = (S_v2 *)((char *)this + 1788);
    do {
        v2->m_0 = 0.0f;
        v2 = (S_v2 *)((char *)v2 + -32);
    } while (--v1);
}
