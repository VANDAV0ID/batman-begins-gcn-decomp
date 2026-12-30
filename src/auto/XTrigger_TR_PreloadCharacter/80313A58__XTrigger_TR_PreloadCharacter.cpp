// @match _._28XTrigger_TR_PreloadCharacter
// 0x80313A58, 64 bytes: XTrigger_TR_PreloadCharacter::~XTrigger_TR_PreloadCharacter(void)
struct XTrigger;
struct XTrigger_TR_PreloadCharacter;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x13C];
    unsigned long m_13C;
};
struct XTrigger_TR_PreloadCharacter : XTrigger {
    ~XTrigger_TR_PreloadCharacter(void);
};
void EXFree(void *);
XTrigger_TR_PreloadCharacter::~XTrigger_TR_PreloadCharacter(void) {
    EXFree((void *)m_13C);
}
