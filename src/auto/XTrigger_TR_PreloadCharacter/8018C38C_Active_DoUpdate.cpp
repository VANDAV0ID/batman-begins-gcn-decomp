// @match Active_DoUpdate__28XTrigger_TR_PreloadCharacter
// 0x8018C38C, 188 bytes: XTrigger_TR_PreloadCharacter::Active_DoUpdate(void)
struct S_v1;
struct XTrigger_TR_Preload;
struct XTrigger_TR_PreloadCharacter;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XTrigger_TR_Preload {
    void DoRelease(void);
};
struct XTrigger_TR_PreloadCharacter {
    long Active_DoUpdate(void);
    long GetCharacterTrig(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0xD8];
    unsigned long m_140;
};
long XTrigger_TR_PreloadCharacter::Active_DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)GetCharacterTrig();
    if (v1) {
        v2 = v1->m_68;
        if (IsSet(v2, 8192)) {
            ((XTrigger_TR_Preload *)this)->DoRelease();
            v1->m_68 &= 0xFFF9FFFF;
            m_140 = 0;
            m_64 |= 1;
            return 1;
        }
        if (IsSet(v2, 0x80000)) {
            ((XTrigger_TR_Preload *)this)->DoRelease();
            v1->m_68 &= 0xFFF1FFFF;
            m_140 = 0;
            return 1;
        }
    }
    return 3;
}
