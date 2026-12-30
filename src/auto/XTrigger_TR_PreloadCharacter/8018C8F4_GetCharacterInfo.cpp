// @match GetCharacterInfo__28XTrigger_TR_PreloadCharacter
// 0x8018C8F4, 52 bytes: XTrigger_TR_PreloadCharacter::GetCharacterInfo(void)
struct XCharacterSpreadsheet;
struct XTrigger_TR_PreloadCharacter;
struct XCharacterSpreadsheet {
    static long Find(unsigned long);
};
struct XTrigger_TR_PreloadCharacter {
    long GetCharacterInfo(void);
    long GetCharacterId(void);
};
long XTrigger_TR_PreloadCharacter::GetCharacterInfo(void) {
    long v1;
    v1 = GetCharacterId();
    if (v1 == 0) {
        return 0;
    }
    return XCharacterSpreadsheet::Find(v1);
}
