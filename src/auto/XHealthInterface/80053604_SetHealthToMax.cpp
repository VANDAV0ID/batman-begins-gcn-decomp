// @match SetHealthToMax__16XHealthInterface
// 0x80053604, 72 bytes: XHealthInterface::SetHealthToMax(void)
struct S_v1;
struct XHealthInterface;
struct S_v1 {
    char pad_0[0xB10];
    unsigned long m_B10;
    unsigned long m_B14;
};
struct XHealthInterface {
    void SetHealthToMax(void);
    static long GetPlayer(void);
    void UpdateLifeChanges(signed char);
};
void XHealthInterface::SetHealthToMax(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHealthInterface::GetPlayer();
    if (v1 == 0) {
        return;
    }
    v1->m_B10 = v1->m_B14;
    UpdateLifeChanges(1);
}
