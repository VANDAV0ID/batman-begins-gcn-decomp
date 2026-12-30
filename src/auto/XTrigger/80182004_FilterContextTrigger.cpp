// @match FilterContextTrigger__8XTriggerUl
// 0x80182004, 84 bytes: XTrigger::FilterContextTrigger(unsigned long)
struct S_gpPlayerItem;
struct S_v1;
struct XTrigger;
struct S_gpPlayerItem {
    char pad_0[0xD4];
    float m_D4;
};
struct S_v1 {
    char pad_0[0xD4];
    float m_D4;
};
struct XTrigger {
    long FilterContextTrigger(unsigned long);
    char pad_0[0x104];
    unsigned long m_104;
};
extern "C" S_gpPlayerItem *gpPlayerItem;
long XTrigger::FilterContextTrigger(unsigned long a1) {
    S_v1 *v1;
    if (a1 == 0x41070080) {
        v1 = (S_v1 *)m_104;
        if (v1 == 0) {
            return 0;
        }
        if ((float)__builtin_fabs(gpPlayerItem->m_D4 - v1->m_D4) > 0.6f) {
            return 0;
        }
    }
    return 1;
}
