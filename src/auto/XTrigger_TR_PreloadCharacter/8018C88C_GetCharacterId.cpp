// @match GetCharacterId__28XTrigger_TR_PreloadCharacter
// 0x8018C88C, 104 bytes: XTrigger_TR_PreloadCharacter::GetCharacterId(void)
struct S_v1;
struct XTrigger_TR_PreloadCharacter;
struct S_v1 {
    char pad_0[0x7C];
    unsigned long m_7C;
};
struct XTrigger_TR_PreloadCharacter {
    unsigned long GetCharacterId(void);
    long GetCharacterTrig(void);
    char pad_0[0x84];
    unsigned long m_84;
};
unsigned long XTrigger_TR_PreloadCharacter::GetCharacterId(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    v1 = (S_v1 *)GetCharacterTrig();
    if (v1) {
        return v1->m_7C;
    }
    v2 = m_84;
    v3 = 0;
    if ((v2 & 0xFFFF0000) == 0x4D000000 && (unsigned short)v2 != 0) {
        v3 = v2;
    }
    return v3;
}
