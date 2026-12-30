// @match Suspend_DoUpdate__20XTrigger_TR_Darkness
// 0x80188E68, 124 bytes: XTrigger_TR_Darkness::Suspend_DoUpdate(void)
struct S_gpHeroItem;
struct S_v3;
struct XTrigger;
struct XTrigger_TR_Darkness;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_gpHeroItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3 {
    char pad_0[0x414];
    unsigned char m_414;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_Darkness {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
extern "C" S_gpHeroItem *gpHeroItem;
long XTrigger_TR_Darkness::Suspend_DoUpdate(void) {
    S_v3 *v3;
    if (IsSet(m_64, 1)) {
        return 3;
    }
    if (((XTrigger *)this)->CheckDistance(0)) {
        v3 = (S_v3 *)gpHeroItem->m_14C;
        if (v3) {
            v3->m_414 = 0;
            return 2;
        }
    }
    return 3;
}
