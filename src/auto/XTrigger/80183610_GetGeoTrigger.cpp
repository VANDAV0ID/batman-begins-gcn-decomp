// @match GetGeoTrigger__8XTrigger
// 0x80183610, 140 bytes: XTrigger::GetGeoTrigger(void)
struct EXItemEnv;
struct S_v1;
struct S_v5;
struct XTrigger;
struct EXItemEnv {
    long GetGeoMap(signed char) const;
    long m_0[4];
};
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct S_v5 {
    unsigned long m_0;
};
struct XTrigger {
    long GetGeoTrigger(void);
    char pad_0[0x50];
    short m_50;
    char pad_52[0xAE];
    short m_100;
};
extern "C" EXItemEnv gTheItemEnv;
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
inline char *RelTab(const void *p, int i, int n) { return RelGet(RelGet(p) + (i << n)); }
long XTrigger::GetGeoTrigger(void) {
    S_v1 *v1;
    v1 = (S_v1 *)gTheItemEnv.GetGeoMap((signed char)(m_50 >> 8));
    return (long)RelTab((char *)(RelGet((char *)v1 + 88) + 4), m_100, 3);
}
