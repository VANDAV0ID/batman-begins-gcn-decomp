// @match Suspend_DoUpdate__28XTrigger_TR_PreloadCharacter
// 0x8018C448, 140 bytes: XTrigger_TR_PreloadCharacter::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_PreloadCharacter;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_PreloadCharacter {
    long Suspend_DoUpdate(void);
    long DoPreload(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0xD8];
    unsigned long m_140;
};
long XTrigger_TR_PreloadCharacter::Suspend_DoUpdate(void) {
    long v1;
    unsigned long v2;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 != 0 || ((XTrigger *)this)->CheckDistance(0) == 0) {
        v2 = m_140;
        if (v2 == 0) {
            goto L7;
        }
    }
    if (DoPreload() == 0) {
        goto L8;
    }
    m_140 = 0;
    return 2;
L7:;
    m_140 = v2;
L8:;
    return 3;
}
