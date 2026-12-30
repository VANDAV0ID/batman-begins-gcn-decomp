// @match ShowEnemyHealth__21XCtrlTriggerHighLightScll
// 0x8006B758, 96 bytes: XCtrlTriggerHighLight::ShowEnemyHealth(signed char, long, long)
struct S_v2;
struct XCtrlBase;
struct XCtrlEnemyHealth;
struct XCtrlTriggerHighLight;
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
struct XCtrlBase {
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlEnemyHealth {
    void ShowHealth(signed char, long, long);
};
struct XCtrlTriggerHighLight {
    void ShowEnemyHealth(signed char, long, long);
};
void XCtrlTriggerHighLight::ShowEnemyHealth(signed char a1, long a2, long a3) {
    XCtrlEnemyHealth *v1;
    S_v2 *v2;
    v1 = (XCtrlEnemyHealth *)((char *)this + 1776);
    v1->ShowHealth(a1, a2, a3);
    if (a1 == 0) {
        return;
    }
    v2 = (S_v2 *)((char *)this + 2420);
    ((XCtrlBase *)v1)->SetCtrlPos(0, v2->m_4 + v2->m_C, 1);
}
