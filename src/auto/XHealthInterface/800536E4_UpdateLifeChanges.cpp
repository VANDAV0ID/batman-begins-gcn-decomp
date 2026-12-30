// @match UpdateLifeChanges__16XHealthInterfaceSc
// 0x800536E4, 68 bytes: XHealthInterface::UpdateLifeChanges(signed char)
struct S_v1;
struct XHUD;
struct XHealthInterface;
struct S_v1 {
    char pad_0[0xB10];
    unsigned long m_B10;
    unsigned long m_B14;
};
struct XHUD {
    static void Health_UpdateContents(long, long, signed char);
};
struct XHealthInterface {
    void UpdateLifeChanges(signed char);
    long GetPlayer(void);
};
void XHealthInterface::UpdateLifeChanges(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)GetPlayer();
    if (v1 == 0) {
        return;
    }
    XHUD::Health_UpdateContents(v1->m_B10, v1->m_B14, a1);
}
