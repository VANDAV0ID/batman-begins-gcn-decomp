// @match _._18GC_EXSfxCmd_Parser
// 0x8031A840, 32 bytes: GC_EXSfxCmd_Parser::~GC_EXSfxCmd_Parser(void)
struct EXSfxCmd_Parser;
struct GC_EXSfxCmd_Parser;
struct EXSfxCmd_Parser {
    ~EXSfxCmd_Parser(void);
};
struct GC_EXSfxCmd_Parser : EXSfxCmd_Parser {
    ~GC_EXSfxCmd_Parser(void);
};
GC_EXSfxCmd_Parser::~GC_EXSfxCmd_Parser(void) {
}
