// @match __15EXSfxCmd_Parser
// 0x802E0FCC, 60 bytes: EXSfxCmd_Parser::EXSfxCmd_Parser(void)
struct EXSfxCmd_Parser;
struct EXSfxCmd_Parser {
    EXSfxCmd_Parser(void);
    void Init(void);
    char pad_0[0xC0];
    virtual void vf_008(void);
};
EXSfxCmd_Parser::EXSfxCmd_Parser(void) {
    Init();
}
