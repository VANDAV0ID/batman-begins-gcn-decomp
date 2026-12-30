// @match Active_DoUpdate__20XTrigger_TR_Darkness
// 0x80188EE4, 120 bytes: XTrigger_TR_Darkness::Active_DoUpdate(void)
struct S_gpHeroItem;
struct S_v1;
struct XTrigger;
struct XTrigger_TR_Darkness;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_gpHeroItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x414];
    unsigned char m_414;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_Darkness {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
extern "C" S_gpHeroItem *gpHeroItem;
long XTrigger_TR_Darkness::Active_DoUpdate(void) {
    S_v1 *v1;
    signed char v3;
    v1 = (S_v1 *)gpHeroItem->m_14C;
    if (v1) {
        v3 = IsSet(m_64, 1);
        if (v3 != 0 || ((XTrigger *)this)->CheckDistance(0) == 0) {
            v1->m_414 = 1;
            return 1;
        }
        v1->m_414 = v3;
    }
    return 3;
}
