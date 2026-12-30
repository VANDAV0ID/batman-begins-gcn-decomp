// @match GetPlayer__16XHealthInterface
// 0x80053680, 24 bytes: XHealthInterface::GetPlayer(void)
struct S_v1;
struct XHealthInterface;
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XHealthInterface {
    static unsigned long GetPlayer(void);
};
extern "C" unsigned long gpPlayerItem;
unsigned long XHealthInterface::GetPlayer(void) {
    S_v1 *v1;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1 == 0) {
        return 0;
    }
    return v1->m_14C;
}
