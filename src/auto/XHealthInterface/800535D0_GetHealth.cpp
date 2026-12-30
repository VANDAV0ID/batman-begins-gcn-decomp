// @match GetHealth__16XHealthInterface
// 0x800535D0, 52 bytes: XHealthInterface::GetHealth(void)
struct S_v1;
struct XHealthInterface;
struct S_v1 {
    char pad_0[0xB10];
    unsigned long m_B10;
};
struct XHealthInterface {
    unsigned long GetHealth(void);
    static long GetPlayer(void);
};
unsigned long XHealthInterface::GetHealth(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHealthInterface::GetPlayer();
    if (v1 == 0) {
        return 0;
    }
    return v1->m_B10;
}
